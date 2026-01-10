import loadlibrary as ll
import numpy as np
from scipy import linalg
import time
from copy import deepcopy as dc
from ..mpbase import mpbase

class mp11csf(mpbase):
    def __init__(self,*args,**kwargs):
        super().__init__(*args[1:],**kwargs)
        n=self.n;s=self.s;v=self.v
        self.lowT=[]
        for o in args[0]:
            self.lowT.append(o.unflattener(o.T))
        self.lowT=self.passarrofarraspointer(self.lowT)
        if self.T is None:
            t1_0=np.zeros([s,s])
            t2_0=np.zeros([s,s,s,s])
            self.T=self.flattener([t1_0,t2_0])
        self.it0=s*s
        self.it1=self.it0+s*s*s*s
        if self.verbose>=3:
            self.get_largest(self.T)
        self.run()
        self.summary()
    
    def calc_res(self,T):
        s=self.s;n=self.n;v=self.v
        E=[np.zeros([1,1])]
        allbras1=[np.zeros([s,s]),np.zeros([s,s,s,s])]
        allbras2=[np.zeros([s,s]),np.zeros([s,s,s,s])]
        ll.mp1_energy(self.lowT,self.passarraspointer(T),self.passarraspointer(E),self.passarraspointer(self.hams),self.s,self.n,self.v)
        ll.mp1_resloword(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras1),self.passarraspointer(self.hams),self.s,self.n,self.v)
        ll.mp1_ressameord(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras2),self.passarraspointer(self.hams),self.s,self.n,self.v)
        return E+[allbras1[i]+allbras2[i] for i in range(len(allbras1))]
    
    def update_T(self,update=True):
        T=self.unflattener(self.T)
        start=time.time()
        resT=self.calc_res(T)
        E=resT[0][0][0]
        resT=resT[1:]
        self.dE=E-self.E
        if self.iteration<self.frozeniters:
            resT=self.deleteprimary(resT)
        if self.verbose>=2:
            print("Time in Calc Res: ",time.time()-start)
        resT=self.flattener(resT)
        
        #Quasi Newton
        if update:
            T=self.T+resT/self.deltas

        norms,maxs=self.get_norms_and_maxs(resT)

        return E, T, norms, maxs
    
    def flattener(self,T):
        return np.concatenate([T[0].flatten(),T[1].flatten()])

    def unflattener(self,flatT):
        n=self.n;v=self.v;s=self.s
        T=[]
        T.append(flatT[:self.it0].reshape(s,s))
        T.append(flatT[self.it0:self.it1].reshape(s,s,s,s))
        return T

    def get_largest(self,arr,num=2):
        n=self.n;v=self.v;s=self.s
        num=2
        inds=np.argpartition(np.abs(arr),-num)[-num:]
        inds=inds[np.argsort(np.abs(arr[inds]))]
        for val in reversed(inds):
            if arr[val]!=0:
                if arr[val]<0:
                    sign='-'
                else:
                    sign=''
                if val<self.it0:
                    shape=list(np.unravel_index(val,(s,s)))
                elif val<self.it1:
                    shape=list(np.unravel_index(val-self.it0,(s,s,s,s)))
                if len(shape)==2:
                    print('T1 %4d      --> %4d      : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==4:
                    print('T2 %4d %4d --> %4d %4d : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
        return

    def deltas(self):
        n=self.n;v=self.v;s=self.s
        delta=[np.zeros([s,s]),np.zeros([s,s,s,s])]
        for i in range(n):
            if i<s:
                delta[0][i,:]+=self.f0[i,i]
                delta[1][i,:,:,:]+=self.f0[i,i]
                delta[1][:,i,:,:]+=self.f0[i,i]
            else:
                ii=i-s
        for a in range(v):
            na=n+a
            if a<s:
                delta[0][:,a]-=self.f0[na,na]
                delta[1][:,:,a,:]-=self.f0[na,na]
                delta[1][:,:,:,a]-=self.f0[na,na]
            else:
                aa=a-s
        return self.flattener(delta)

    def get_norms_and_maxs(self,resT):
        resT=np.abs(resT)
        
        norm1=np.sum(resT[:self.it0])
        norm2=np.sum(resT[self.it0:])
        
        max1=np.max(resT[:self.it0])
        max2=np.max(resT[self.it0:])

        return [norm1,norm2],[max1,max2]

    def deleteprimary(self,T):
        s=self.s
        T[0][:,:]=0
        T[1][:,:,:,:]=0
        return T

    def summary(self):
        T=self.T
        print('Largest T1: ',(T[:self.it0])[np.argmax(np.abs(T[:self.it0]))])
        print('Largest T2: ',(T[self.it0:])[np.argmax(np.abs(T[self.it0:]))])
        print('T1 norm: ',np.sum(np.abs(T[:self.it0])))
        print('T2 norm: ',np.sum(np.abs(T[self.it0:])))
        print('E1 Energy Correction: ',self.E)
