import loadlibrary as ll
import numpy as np
from scipy import linalg
import time
import ctypes
#from ascc.calc_res_1csf import calc_res
from ascc.asccbase import asccbase

class ascc1csf(asccbase):
    def __init__(self,*args,**kwargs):
        super(ascc1csf,self).__init__(*args,**kwargs)
        n=self.n;s=self.s;v=self.v;u=self.v-self.s;c=self.n-self.s
        if self.T is None:
            t1_0=np.zeros([s,s],dtype=np.float64)
            t1_1=np.zeros([s,v-s],dtype=np.float64)
            t1_2=np.zeros([n-s,s],dtype=np.float64)
            t1_3=np.zeros([n-s,v-s],dtype=np.float64)
            t2_0=np.zeros([s,s,s,s],dtype=np.float64)
            t2_1=np.zeros([s,s,s,v-s],dtype=np.float64)
            t2_12=np.zeros([n-s,n-s,s,s],dtype=np.float64)
            t2_13=np.zeros([n-s,n-s,s,v-s],dtype=np.float64)
            t2_15=np.zeros([n-s,n-s,v-s,v-s],dtype=np.float64)
            t2_3=np.zeros([s,s,v-s,v-s],dtype=np.float64)
            t2_4=np.zeros([s,n-s,s,s],dtype=np.float64)
            t2_5=np.zeros([s,n-s,s,v-s],dtype=np.float64)
            t2_6=np.zeros([s,n-s,v-s,s],dtype=np.float64)
            t2_7=np.zeros([s,n-s,v-s,v-s],dtype=np.float64)
            t3_0=np.zeros([s,s,n-s,s,s,v-s],dtype=np.float64)
            t3_1=np.zeros([s,s,n-s,s,v-s,v-s],dtype=np.float64)
            t3_2=np.zeros([s,s,n-s,v-s,s,v-s],dtype=np.float64)
            t3_3=np.zeros([s,n-s,n-s,s,s,v-s],dtype=np.float64)
            t3_4=np.zeros([n-s,s,n-s,s,s,v-s],dtype=np.float64)
            t1_0+=self.S1[:s,:s]
            for i in range(s):
                for a in range(s):
                    if t1_0[i,a]!=0:
                        for j in range(s):
                            for b in range(s):
                                t2_0[i,j,a,b]-=t1_0[i,a]*t1_0[j,b]
            self.T=self.flattener([t1_0,t1_1,t1_2,t1_3,t2_0,t2_1,t2_12,t2_13,t2_15,t2_3,t2_4,t2_5,t2_6,t2_7,t3_0,t3_1,t3_2,t3_3,t3_4])
        self.it0=s*s
        self.it1=self.it0+s*u
        self.it2=self.it1+c*s
        self.it3=self.it2+c*u
        self.it4=self.it3+s*s*s*s
        self.it5=self.it4+s*s*s*u
        self.it6=self.it5+c*c*s*s
        self.it7=self.it6+c*c*s*u
        self.it8=self.it7+c*c*u*u
        self.it9=self.it8+s*s*u*u
        self.it10=self.it9+s*c*s*s
        self.it11=self.it10+s*c*s*u
        self.it12=self.it11+s*c*u*s
        self.it13=self.it12+s*c*u*u
        self.it14=self.it13+s*s*c*s*s*u
        self.it15=self.it14+s*s*c*s*u*u
        self.it16=self.it15+s*s*c*u*s*u
        self.it17=self.it16+s*c*c*s*s*u
        self.it18=self.it17+c*s*c*s*s*u
        if self.verbose>=3:
            self.get_largest(self.T)
        self.run()
        self.summary()
    
    def calc_res(self,T):
        s=self.s;n=self.n;v=self.v;u=self.v-self.s;c=self.n-self.s
        allbras=[np.zeros([1,1]),np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([s,s,s,u]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        if self.plascc:
            ll.plascc_calc_res(self.passarraspointer(T),self.passarraspointer(allbras),self.f,self.g,self.ga,self.s,self.n,self.v)
        else:
            ll.ascc_calc_res(self.passarraspointer(T),self.passarraspointer(allbras),self.f,self.g,self.ga,self.s,self.n,self.v)
        print("",flush=True)
        return allbras

    def flattener(self,T):
        return np.concatenate([T[0].flatten(),T[1].flatten(),T[2].flatten(),T[3].flatten(),T[4].flatten(),T[5].flatten(),T[6].flatten(),T[7].flatten(),T[8].flatten(),T[9].flatten(),T[10].flatten(),T[11].flatten(),T[12].flatten(),T[13].flatten(),T[14].flatten(),T[15].flatten(),T[16].flatten(),T[17].flatten(),T[18].flatten()])

    def unflattener(self,flatT):
        n=self.n;v=self.v;u=self.v-self.s;c=self.n-self.s;s=self.s
        T=[]
        T.append(flatT[:self.it0].reshape(s,s))
        T.append(flatT[self.it0:self.it1].reshape(s,u))
        T.append(flatT[self.it1:self.it2].reshape(c,s))
        T.append(flatT[self.it2:self.it3].reshape(c,u))
        T.append(flatT[self.it3:self.it4].reshape(s,s,s,s))
        T.append(flatT[self.it4:self.it5].reshape(s,s,s,u))
        T.append(flatT[self.it5:self.it6].reshape(c,c,s,s))
        T.append(flatT[self.it6:self.it7].reshape(c,c,s,u))
        T.append(flatT[self.it7:self.it8].reshape(c,c,u,u))
        T.append(flatT[self.it8:self.it9].reshape(s,s,u,u))
        T.append(flatT[self.it9:self.it10].reshape(s,c,s,s))
        T.append(flatT[self.it10:self.it11].reshape(s,c,s,u))
        T.append(flatT[self.it11:self.it12].reshape(s,c,u,s))
        T.append(flatT[self.it12:self.it13].reshape(s,c,u,u))
        T.append(flatT[self.it13:self.it14].reshape(s,s,c,s,s,u))
        T.append(flatT[self.it14:self.it15].reshape(s,s,c,s,u,u))
        T.append(flatT[self.it15:self.it16].reshape(s,s,c,u,s,u))
        T.append(flatT[self.it16:self.it17].reshape(s,c,c,s,s,u))
        T.append(flatT[self.it17:self.it18].reshape(c,s,c,s,s,u))
        return T

    def get_largest(self,arr,num=20):
        n=self.n;v=self.v;u=self.v-self.s;c=self.n-self.s;s=self.s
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
                    shape=list(np.unravel_index(val-self.it0,(s,u)))
                    shape[1]+=s
                elif val<self.it2:
                    shape=list(np.unravel_index(val-self.it1,(c,s)))
                    shape[0]+=s
                elif val<self.it3:
                    shape=list(np.unravel_index(val-self.it2,(c,u)))
                    shape[0]+=s
                    shape[1]+=s
                elif val<self.it4:
                    shape=list(np.unravel_index(val-self.it3,(s,s,s,s)))
                elif val<self.it5:
                    shape=list(np.unravel_index(val-self.it4,(s,s,s,u)))
                    shape[3]+=s
                elif val<self.it6:
                    shape=list(np.unravel_index(val-self.it5,(c,c,s,s)))
                    shape[0]+=s
                    shape[1]+=s
                elif val<self.it7:
                    shape=list(np.unravel_index(val-self.it6,(c,c,s,u)))
                    shape[0]+=s
                    shape[1]+=s
                    shape[3]+=s
                elif val<self.it8:
                    shape=list(np.unravel_index(val-self.it7,(c,c,u,u)))
                    shape[0]+=s
                    shape[1]+=s
                    shape[2]+=s
                    shape[3]+=s
                elif val<self.it9:
                    shape=list(np.unravel_index(val-self.it8,(s,s,u,u)))
                    shape[2]+=s
                    shape[3]+=s
                elif val<self.it10:
                    shape=list(np.unravel_index(val-self.it9,(s,c,s,s)))
                    shape[1]+=s
                elif val<self.it11:
                    shape=list(np.unravel_index(val-self.it10,(s,c,s,u)))
                    shape[1]+=s
                    shape[3]+=s
                elif val<self.it12:
                    shape=list(np.unravel_index(val-self.it11,(s,c,u,s)))
                    shape[1]+=s
                    shape[2]+=s
                elif val<self.it13:
                    shape=list(np.unravel_index(val-self.it12,(s,c,u,u)))
                    shape[1]+=s
                    shape[2]+=s
                    shape[3]+=s
                elif val<self.it14:
                    shape=list(np.unravel_index(val-self.it13,(s,s,c,s,s,u)))
                    shape[2]+=s
                    shape[5]+=s
                elif val<self.it15:
                    shape=list(np.unravel_index(val-self.it14,(s,s,c,s,u,u)))
                    shape[2]+=s
                    shape[4]+=s
                    shape[5]+=s
                elif val<self.it16:
                    shape=list(np.unravel_index(val-self.it15,(s,s,c,u,s,u)))
                    shape[2]+=s
                    shape[3]+=s
                    shape[5]+=s
                elif val<self.it17:
                    shape=list(np.unravel_index(val-self.it16,(s,c,c,s,s,u)))
                    shape[1]+=s
                    shape[2]+=s
                    shape[5]+=s
                elif val<self.it18:
                    shape=list(np.unravel_index(val-self.it17,(c,s,c,s,s,u)))
                    shape[0]+=s
                    shape[2]+=s
                    shape[5]+=s
                if len(shape)==2:
                    print('T1 %4d           --> %4d           : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==4:
                    print('T2 %4d %4d      --> %4d %4d      : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==6:
                    print('T3 %4d %4d %4d --> %4d %4d %4d : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
        return

    def deltas(self):
        n=self.n;v=self.v;u=self.v-self.s;c=self.n-self.s;s=self.s
        delta=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([s,s,s,u]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        for i in range(n):
            if i<s:
                delta[0][i,:]+=self.f[i,i]
                delta[1][i,:]+=self.f[i,i]
                delta[4][i,:,:,:]+=self.f[i,i]
                delta[4][:,i,:,:]+=self.f[i,i]
                delta[5][i,:,:,:]+=self.f[i,i]
                delta[5][:,i,:,:]+=self.f[i,i]
                delta[9][i,:,:,:]+=self.f[i,i]
                delta[9][:,i,:,:]+=self.f[i,i]
                delta[10][i,:,:,:]+=self.f[i,i]
                delta[11][i,:,:,:]+=self.f[i,i]
                delta[12][i,:,:,:]+=self.f[i,i]
                delta[13][i,:,:,:]+=self.f[i,i]
                delta[14][i,:,:,:,:,:]+=self.f[i,i]
                delta[14][:,i,:,:,:,:]+=self.f[i,i]
                delta[15][i,:,:,:,:,:]+=self.f[i,i]
                delta[15][:,i,:,:,:,:]+=self.f[i,i]
                delta[16][i,:,:,:,:,:]+=self.f[i,i]
                delta[16][:,i,:,:,:,:]+=self.f[i,i]
                delta[17][i,:,:,:,:,:]+=self.f[i,i]
                delta[18][:,i,:,:,:,:]+=self.f[i,i]
            elif i<s+c:
                ii=i-s
                delta[2][ii,:]+=self.f[i,i]
                delta[3][ii,:]+=self.f[i,i]
                delta[6][ii,:,:,:]+=self.f[i,i]
                delta[6][:,ii,:,:]+=self.f[i,i]
                delta[7][ii,:,:,:]+=self.f[i,i]
                delta[7][:,ii,:,:]+=self.f[i,i]
                delta[8][ii,:,:,:]+=self.f[i,i]
                delta[8][:,ii,:,:]+=self.f[i,i]
                delta[10][:,ii,:,:]+=self.f[i,i]
                delta[11][:,ii,:,:]+=self.f[i,i]
                delta[12][:,ii,:,:]+=self.f[i,i]
                delta[13][:,ii,:,:]+=self.f[i,i]
                delta[14][:,:,ii,:,:,:]+=self.f[i,i]
                delta[15][:,:,ii,:,:,:]+=self.f[i,i]
                delta[16][:,:,ii,:,:,:]+=self.f[i,i]
                delta[17][:,ii,:,:,:,:]+=self.f[i,i]
                delta[17][:,:,ii,:,:,:]+=self.f[i,i]
                delta[18][ii,:,:,:,:,:]+=self.f[i,i]
                delta[18][:,:,ii,:,:,:]+=self.f[i,i]
            else:
                ii=i-s-c
        for a in range(v):
            na=n+a
            if a<s:
                delta[0][:,a]-=self.f[na,na]
                delta[2][:,a]-=self.f[na,na]
                delta[4][:,:,a,:]-=self.f[na,na]
                delta[4][:,:,:,a]-=self.f[na,na]
                delta[5][:,:,a,:]-=self.f[na,na]
                delta[6][:,:,a,:]-=self.f[na,na]
                delta[6][:,:,:,a]-=self.f[na,na]
                delta[7][:,:,a,:]-=self.f[na,na]
                delta[10][:,:,a,:]-=self.f[na,na]
                delta[10][:,:,:,a]-=self.f[na,na]
                delta[11][:,:,a,:]-=self.f[na,na]
                delta[12][:,:,:,a]-=self.f[na,na]
                delta[14][:,:,:,a,:,:]-=self.f[na,na]
                delta[14][:,:,:,:,a,:]-=self.f[na,na]
                delta[15][:,:,:,a,:,:]-=self.f[na,na]
                delta[16][:,:,:,:,a,:]-=self.f[na,na]
                delta[17][:,:,:,a,:,:]-=self.f[na,na]
                delta[17][:,:,:,:,a,:]-=self.f[na,na]
                delta[18][:,:,:,a,:,:]-=self.f[na,na]
                delta[18][:,:,:,:,a,:]-=self.f[na,na]
            elif a<s+u:
                aa=a-s
                delta[1][:,aa]-=self.f[na,na]
                delta[3][:,aa]-=self.f[na,na]
                delta[5][:,:,:,aa]-=self.f[na,na]
                delta[7][:,:,:,aa]-=self.f[na,na]
                delta[8][:,:,aa,:]-=self.f[na,na]
                delta[8][:,:,:,aa]-=self.f[na,na]
                delta[9][:,:,aa,:]-=self.f[na,na]
                delta[9][:,:,:,aa]-=self.f[na,na]
                delta[11][:,:,:,aa]-=self.f[na,na]
                delta[12][:,:,aa,:]-=self.f[na,na]
                delta[13][:,:,aa,:]-=self.f[na,na]
                delta[13][:,:,:,aa]-=self.f[na,na]
                delta[14][:,:,:,:,:,aa]-=self.f[na,na]
                delta[15][:,:,:,:,aa,:]-=self.f[na,na]
                delta[15][:,:,:,:,:,aa]-=self.f[na,na]
                delta[16][:,:,:,aa,:,:]-=self.f[na,na]
                delta[16][:,:,:,:,:,aa]-=self.f[na,na]
                delta[17][:,:,:,:,:,aa]-=self.f[na,na]
                delta[18][:,:,:,:,:,aa]-=self.f[na,na]
            else:
                aa=a-s-u
        return self.flattener(delta)

    def get_norms_and_maxs(self,resT):
        resT=np.abs(resT)
        
        norm1=np.sum(resT[:self.it3])
        norm2=np.sum(resT[self.it3:self.it13])
        norm3=np.sum(resT[self.it13:])
        
        max1=np.max(resT[:self.it3])
        max2=np.max(resT[self.it3:self.it13])
        max3=np.max(resT[self.it13:])

        return [norm1,norm2,norm3],[max1,max2,max3]

    def deleteprimary(self,T):
        s=self.s
        T[0][:,:]=0
        T[4][:,:,:,:]=0
        return T

    def summary(self):
        T=self.unflattener(1.0*self.T)
        T=self.flattener(self.deleteprimary(T))
        print('ASCC Energy: ',self.E)
        print('Largest T1 (non-primary): ',(T[:self.it3])[np.argmax(np.abs(T[:self.it3]))])
        print('Largest T2 (non-primary): ',(T[self.it3:self.it13])[np.argmax(np.abs(T[self.it3:self.it13]))])
        print('Largest T3 (non-primary): ',(T[self.it13:])[np.argmax(np.abs(T[self.it13:]))])
        print('T1 norm (non-primary): ',np.sum(np.abs(T[:self.it3])))
        print('T2 norm (non-primary): ',np.sum(np.abs(T[self.it3:self.it13])))
        print('T3 norm (non-primary): ',np.sum(np.abs(T[self.it13:])))

    def update_T(self,update=True):
        self.prevE=self.E
        T=self.unflattener(self.T)
        start=time.time()
        resT=self.calc_res(T)
        self.E=resT[0][0][0]+self.refE
        self.dE=self.E-self.prevE
        resT=resT[1:]
        if self.iteration<self.frozeniters:
            resT=self.deleteprimary(resT)
        if self.verbose>=2:
            print("Time in Calc Res: ",time.time()-start)
        resT=self.flattener(resT)
        if not self.frozenres is None:
            resT=np.array([0 if self.frozenres[i] else resT[i] for i in range(len(resT))])
        
        #Quasi Newton
        if update:
            T=self.T+resT/self.deltas

        norms,maxs=self.get_norms_and_maxs(resT)

        return T, norms, maxs
