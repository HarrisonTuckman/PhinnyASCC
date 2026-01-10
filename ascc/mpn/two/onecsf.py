import loadlibrary as ll
import numpy as np
from scipy import linalg
import time
from copy import deepcopy as dc
from ..mpbase import mpbase
from ascc.tools import diis

class mp21csf(mpbase):
    def __init__(self,*args,**kwargs):
        start=time.time()
        super().__init__(*args[1:],**kwargs)
        n=self.n;s=self.s;v=self.v;c=self.n-self.s;u=self.v-self.s
        self.lowT=[]
        self.curcalc=0
        for o in args[0]:
            self.lowT.append(o.unflattener(o.T))
        self.S2=self.lowT[0][1]
        self.lowT=self.passarrofarraspointer(self.lowT)
        if self.T is None:
            t1_0=np.zeros([s,s])
            t1_1=np.zeros([s,v-s])
            t1_2=np.zeros([n-s,s])
            t1_3=np.zeros([n-s,v-s])
            t2_0=np.zeros([s,s,s,s])
            t2_12=np.zeros([n-s,n-s,s,s])
            t2_13=np.zeros([n-s,n-s,s,v-s])
            t2_15=np.zeros([n-s,n-s,v-s,v-s])
            t2_1=np.zeros([s,s,s,v-s])
            t2_3=np.zeros([s,s,v-s,v-s])
            t2_4=np.zeros([s,n-s,s,s])
            t2_5=np.zeros([s,n-s,s,v-s])
            t2_6=np.zeros([s,n-s,v-s,s])
            t2_7=np.zeros([s,n-s,v-s,v-s])
            t3_0=np.zeros([s,s,n-s,s,s,v-s])
            t3_1=np.zeros([s,s,n-s,s,v-s,v-s])
            t3_2=np.zeros([s,s,n-s,v-s,s,v-s])
            t3_4=np.zeros([s,n-s,n-s,s,s,v-s])
            t3_8=np.zeros([n-s,s,n-s,s,s,v-s])
            T=[t1_0,t1_1,t1_2,t1_3,t2_0,t2_12,t2_13,t2_15,t2_1,t2_3,t2_4,t2_5,t2_6,t2_7,t3_0,t3_1,t3_2,t3_4,t3_8]
            self.T=self.flattener(T)
        self.it0=s*s
        self.it1=self.it0+s*u
        self.it2=self.it1+c*s
        self.it3=self.it2+c*u
        self.it4=self.it3+s*s*s*s
        self.it5=self.it4+c*c*s*s
        self.it6=self.it5+c*c*s*u
        self.it7=self.it6+c*c*u*u
        self.it8=self.it7+s*s*s*u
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
        if self.verbose>=2:
            print("Time in setup: ",time.time()-start)
        if self.oneshot:
            start=time.time()
            allbras=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
            ll.mp2_resloword1(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras),self.passarraspointer(self.hams),self.s,self.n,self.v)
            if self.verbose>=2:
                print("Time in Calc Res: ",time.time()-start)
            start=time.time()
            T=self.unflattener(self.update(allbras))
            if self.verbose>=2:
                print("Time in update: ",time.time()-start)
            start=time.time()
            ll.mp2_resloword2(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras),self.passarraspointer(self.hams),self.s,self.n,self.v)
            if self.verbose>=2:
                print("Time in Calc Res: ",time.time()-start)
            self.T=self.update(allbras)
            start=time.time()
            if self.verbose>=2:
                print("Time in update: ",time.time()-start)
            start=time.time()
            E=[np.zeros([1,1])]
            ll.mp2_energy(self.lowT,self.passarraspointer(self.unflattener(self.T)),self.passarraspointer(E),self.passarraspointer(self.hams),self.s,self.n,self.v)
            if self.verbose>=2:
                print("Time in energy: ",time.time()-start)
            self.E=E[0][0][0]
            if self.verbose>=3:
                self.get_largest(self.T)
        else:
            if self.verbose>=3:
                self.get_largest(self.T)
            self.run()
        self.summary()
    
    def calc_res(self,T):
        s=self.s;n=self.n;v=self.v;c=self.n-self.s;u=self.v-self.s
        E=[np.zeros([1,1])]
        allbras1=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        allbras2=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        ll.mp2_energy(self.lowT,self.passarraspointer(T),self.passarraspointer(E),self.passarraspointer(self.hams),self.s,self.n,self.v)
        if self.curcalc==0:
            ll.mp2_resloword1(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras1),self.passarraspointer(self.hams),self.s,self.n,self.v)
            ll.mp2_ressameord1(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras2),self.passarraspointer(self.hams),self.s,self.n,self.v)
        else:
            ll.mp2_resloword2(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras1),self.passarraspointer(self.hams),self.s,self.n,self.v)
            ll.mp2_ressameord2(self.lowT,self.passarraspointer(T),self.passarraspointer(allbras2),self.passarraspointer(self.hams),self.s,self.n,self.v)
        return E+[allbras1[i]+allbras2[i] for i in range(len(allbras1))]


    def update(self,resT):
        #print("Residuals")
        #self.get_largest(self.flattener(resT))
        T=self.unflattener(1.0*self.T)
        delta=self.unflattener(self.deltas)
        ll.update(self.passarraspointer(T),self.passarraspointer(resT),self.passarraspointer(delta),self.f0[0,self.n],self.S2[0,0,0,0],self.s,self.n,self.v)
        return self.flattener(T)
        n=self.n;v=self.v;c=self.n-self.s;u=self.v-self.s;s=self.s
        S2=self.S2
        f=self.f0
        res1_0=resT[0]
        res1_1=resT[1]
        res1_2=resT[2]
        res1_3=resT[3]
        res2_0=resT[4]
        res2_1=resT[8]
        res2_3=resT[9]
        res2_4=resT[10]
        res2_5=resT[11]
        res2_6=resT[12]
        res2_7=resT[13]
        res2_12=resT[5]
        res2_13=resT[6]
        res2_15=resT[7]
        res3_0=resT[14]
        res3_1=resT[15]
        res3_2=resT[16]
        res3_3=resT[17]
        res3_4=resT[18]
        delta=self.unflattener(self.deltas)
        del1_0=delta[0]
        del1_1=delta[1]
        del1_2=delta[2]
        del1_3=delta[3]
        del2_0=delta[4]
        del2_1=delta[8]
        del2_3=delta[9]
        del2_4=delta[10]
        del2_5=delta[11]
        del2_6=delta[12]
        del2_7=delta[13]
        del2_12=delta[5]
        del2_13=delta[6]
        del2_15=delta[7]
        del3_0=delta[14]
        del3_1=delta[15]
        del3_2=delta[16]
        del3_3=delta[17]
        del3_4=delta[18]

        T=self.unflattener(1.0*self.T)
        t1_0=T[0]
        t1_1=T[1]
        t1_2=T[2]
        t1_3=T[3]
        t2_0=T[4]
        t2_1=T[8]
        t2_3=T[9]
        t2_4=T[10]
        t2_5=T[11]
        t2_6=T[12]
        t2_7=T[13]
        t2_12=T[5]
        t2_13=T[6]
        t2_15=T[7]
        t3_0=T[14]
        t3_1=T[15]
        t3_2=T[16]
        t3_3=T[17]
        t3_4=T[18]

        for i in range(s):
            for a in range(s):
                mat=np.array([[del1_0[i,a],-f[0,n]],
                     [4*f[0,n]*S2[i,0,a,0],del2_0[i,0,a,0]]])
                vec=np.array([res1_0[i,a],res2_0[i,0,a,0]])
                sol=np.linalg.solve(mat,vec)
                t1_0[i,a]+=sol[0];t2_0[i,0,a,0]+=sol[1]

        for i in range(s):
            for a in range(v-s):
                mat=np.array([[del1_1[i,a],-f[0,n]],
                     [f[0,n]*S2[0,0,0,0],del2_1[0,i,0,a]]])
                vec=np.array([res1_1[i,a],res2_1[0,i,0,a]])
                sol=np.linalg.solve(mat,vec)
                t1_1[i,a]+=sol[0];t2_1[0,i,0,a]+=sol[1]
        
        for i in range(n-s):
            for a in range(s):
                mat=np.array([[del1_2[i,a],-f[0,n]],
                     [f[0,n]*S2[0,0,0,0],del2_4[0,i,0,a]]])
                vec=np.array([res1_2[i,a],res2_4[0,i,0,a]])
                sol=np.linalg.solve(mat,vec)
                t1_2[i,a]+=sol[0];t2_4[0,i,0,a]+=sol[1]

        for i in range(n-s):
            for a in range(v-s):
                mat=np.array([[del1_3[i,a],-2*f[0,n],f[0,n],0],
                    [0,del2_5[0,i,0,a],0,-f[0,n]],
                    [0,0,del2_6[0,i,a,0],0],
                    #[0,2*f[0,n]*S2[0,0,0,0],-f[0,n]*S2[0,0,0,0],del3_0[0,0,i,0,0,a]]])
                    [0,4*f[0,n]*S2[0,0,0,0],-2*f[0,n]*S2[0,0,0,0],del3_0[0,0,i,0,0,a]]])
                vec=np.array([res1_3[i,a],res2_5[0,i,0,a],res2_6[0,i,a,0],res3_0[0,0,i,0,0,a]])
                sol=np.linalg.solve(mat,vec)
                t1_3[i,a]+=sol[0];t2_5[0,i,0,a]+=sol[1];t2_6[0,i,a,0]+=sol[2];t3_0[0,0,i,0,0,a]+=sol[3]

        for i in range(s):
            for j in range(n-s):
                for a in range(v-s):
                    for b in range(a,v-s):
                        mat=np.array([[del2_7[i,j,a,b],0,-f[0,n],0,0,0],
                            [0,del2_7[i,j,b,a],0,-f[0,n],0,0],
                            [f[0,n]*S2[0,0,0,0],0,del3_2[i,0,j,a,0,b],0,0,0],
                            [0,f[0,n]*S2[0,0,0,0],0,del3_2[i,0,j,b,0,a],0,0],
                            [f[0,n]*S2[0,0,0,0],-f[0,n]*S2[0,0,0,0],0,0,del3_1[0,i,j,0,a,b],0],
                            [-f[0,n]*S2[0,0,0,0],f[0,n]*S2[0,0,0,0],0,0,0,del3_1[0,i,j,0,b,a]]])
                        vec=np.array([res2_7[i,j,a,b],res2_7[i,j,b,a],res3_2[i,0,j,a,0,b],res3_2[i,0,j,b,0,a],res3_1[0,i,j,0,a,b],res3_1[0,i,j,0,b,a]])
                        sol=np.linalg.solve(mat,vec)
                        if a==b:
                            t2_7[i,j,a,b]+=sol[0];t3_2[i,0,j,a,0,b]+=sol[2];t3_1[0,i,j,0,a,b]+=sol[4]
                        else:
                            t2_7[i,j,a,b]+=sol[0];t2_7[i,j,b,a]+=sol[1];t3_2[i,0,j,a,0,b]+=sol[2];t3_2[i,0,j,b,0,a]+=sol[3];t3_1[0,i,j,0,a,b]+=sol[4];t3_1[0,i,j,0,b,a]+=sol[5]

        for i in range(n-s):
            for j in range(i,n-s):
                for a in range(s):
                    for b in range(v-s):
                        mat=np.array([[del2_13[i,j,a,b],0,-f[0,n],0,0,0],
                            [0,del2_13[j,i,a,b],0,-f[0,n],0,0],
                            [f[0,n]*S2[0,0,0,0],0,del3_4[i,0,j,a,0,b],0,0,0],
                            [0,f[0,n]*S2[0,0,0,0],0,del3_4[j,0,i,a,0,b],0,0],
                            [f[0,n]*S2[0,0,0,0],-f[0,n]*S2[0,0,0,0],0,0,del3_3[0,i,j,0,a,b],0],
                            [-f[0,n]*S2[0,0,0,0],f[0,n]*S2[0,0,0,0],0,0,0,del3_3[0,j,i,0,a,b]]])
                        vec=np.array([res2_13[i,j,a,b],res2_13[j,i,a,b],res3_4[i,0,j,a,0,b],res3_4[j,0,i,a,0,b],res3_3[0,i,j,0,a,b],res3_3[0,j,i,0,a,b]])
                        sol=np.linalg.solve(mat,vec)
                        if i==j:
                            t2_13[i,j,a,b]+=sol[0];t3_4[i,0,j,a,0,b]+=sol[2];t3_3[0,i,j,0,a,b]+=sol[4]
                        else:
                            t2_13[i,j,a,b]+=sol[0];t2_13[j,i,a,b]+=sol[1];t3_4[i,0,j,a,0,b]+=sol[2];t3_4[j,0,i,a,0,b]+=sol[3];t3_3[0,i,j,0,a,b]+=sol[4];t3_3[0,j,i,0,a,b]+=sol[5]

        t2_3+=res2_3/del2_3
        t2_12+=res2_12/del2_12
        t2_15+=res2_15/del2_15

        T[0]=t1_0
        T[1]=t1_1
        T[2]=t1_2
        T[3]=t1_3
        T[4]=t2_0
        T[8]=t2_1
        T[9]=t2_3
        T[10]=t2_4
        T[11]=t2_5
        T[12]=t2_6
        T[13]=t2_7
        T[5]=t2_12
        T[6]=t2_13
        T[7]=t2_15
        T[14]=t3_0
        T[15]=t3_1
        T[16]=t3_2
        T[17]=t3_3
        T[18]=t3_4
        return self.flattener(T)
    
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
        
        #Quasi Newton
        if update:
            #T=self.T+resT/self.deltas
            start=time.time()
            T=self.update(resT)
            if self.verbose>=2:
                print("Time in update: ",time.time()-start)
        
        resT=self.flattener(resT)
        norms,maxs=self.get_norms_and_maxs(resT)

        return E, T, norms, maxs
    
    def flattener(self,T):
        return np.concatenate([i.flatten() for i in T])

    def unflattener(self,flatT):
        n=self.n;v=self.v;c=self.n-self.s;u=self.v-self.s;s=self.s
        T=[]
        T.append(flatT[:self.it0].reshape(s,s))
        T.append(flatT[self.it0:self.it1].reshape(s,u))
        T.append(flatT[self.it1:self.it2].reshape(c,s))
        T.append(flatT[self.it2:self.it3].reshape(c,u))
        T.append(flatT[self.it3:self.it4].reshape(s,s,s,s))
        T.append(flatT[self.it4:self.it5].reshape(c,c,s,s))
        T.append(flatT[self.it5:self.it6].reshape(c,c,s,u))
        T.append(flatT[self.it6:self.it7].reshape(c,c,u,u))
        T.append(flatT[self.it7:self.it8].reshape(s,s,s,u))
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
        n=self.n;v=self.v;c=self.n-self.s;u=self.v-self.s;s=self.s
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
                    shape=list(np.unravel_index(val-self.it4,(c,c,s,s)))
                    shape[0]+=s
                    shape[1]+=s
                elif val<self.it6:
                    shape=list(np.unravel_index(val-self.it5,(c,c,s,u)))
                    shape[0]+=s
                    shape[1]+=s
                    shape[3]+=s
                elif val<self.it7:
                    shape=list(np.unravel_index(val-self.it6,(c,c,u,u)))
                    shape[0]+=s
                    shape[1]+=s
                    shape[2]+=s
                    shape[3]+=s
                elif val<self.it8:
                    shape=list(np.unravel_index(val-self.it7,(s,s,s,u)))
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
        n=self.n;v=self.v;c=self.n-self.s;u=self.v-self.s;s=self.s
        delta=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        for i in range(n):
            if i<s:
                val=self.S1[i,i]*self.f0[i,n+i]
                delta[0][i,:]+=self.f0[i,i]+val
                delta[1][i,:]+=self.f0[i,i]+val
                delta[4][i,:,:,:]+=self.f0[i,i]+val
                delta[4][:,i,:,:]+=self.f0[i,i]+val
                delta[8][i,:,:,:]+=self.f0[i,i]+val
                delta[8][:,i,:,:]+=self.f0[i,i]+val
                delta[9][i,:,:,:]+=self.f0[i,i]+val
                delta[9][:,i,:,:]+=self.f0[i,i]+val
                delta[10][i,:,:,:]+=self.f0[i,i]+val
                delta[11][i,:,:,:]+=self.f0[i,i]+val
                delta[12][i,:,:,:]+=self.f0[i,i]+val
                delta[13][i,:,:,:]+=self.f0[i,i]+val
                delta[14][i,:,:,:,:,:]+=self.f0[i,i]+val
                delta[14][:,i,:,:,:,:]+=self.f0[i,i]+val
                delta[15][i,:,:,:,:,:]+=self.f0[i,i]+val
                delta[15][:,i,:,:,:,:]+=self.f0[i,i]+val
                delta[16][i,:,:,:,:,:]+=self.f0[i,i]+val
                delta[16][:,i,:,:,:,:]+=self.f0[i,i]+val
                delta[17][i,:,:,:,:,:]+=self.f0[i,i]+val
                delta[18][:,i,:,:,:,:]+=self.f0[i,i]+val
            elif i<s+c:
                ii=i-s
                delta[2][ii,:]+=self.f0[i,i]
                delta[3][ii,:]+=self.f0[i,i]
                delta[5][ii,:,:,:]+=self.f0[i,i]
                delta[5][:,ii,:,:]+=self.f0[i,i]
                delta[6][ii,:,:,:]+=self.f0[i,i]
                delta[6][:,ii,:,:]+=self.f0[i,i]
                delta[7][ii,:,:,:]+=self.f0[i,i]
                delta[7][:,ii,:,:]+=self.f0[i,i]
                delta[10][:,ii,:,:]+=self.f0[i,i]
                delta[11][:,ii,:,:]+=self.f0[i,i]
                delta[12][:,ii,:,:]+=self.f0[i,i]
                delta[13][:,ii,:,:]+=self.f0[i,i]
                delta[14][:,:,ii,:,:,:]+=self.f0[i,i]
                delta[15][:,:,ii,:,:,:]+=self.f0[i,i]
                delta[16][:,:,ii,:,:,:]+=self.f0[i,i]
                delta[17][:,ii,:,:,:,:]+=self.f0[i,i]
                delta[17][:,:,ii,:,:,:]+=self.f0[i,i]
                delta[18][ii,:,:,:,:,:]+=self.f0[i,i]
                delta[18][:,:,ii,:,:,:]+=self.f0[i,i]
            else:
                ii=i-s-c
        for a in range(v):
            na=n+a
            if a<s:
                val=self.S1[a,a]*self.f0[a,na]
                delta[0][:,a]-=self.f0[na,na]-val
                delta[2][:,a]-=self.f0[na,na]-val
                delta[4][:,:,a,:]-=self.f0[na,na]-val
                delta[4][:,:,:,a]-=self.f0[na,na]-val
                delta[5][:,:,a,:]-=self.f0[na,na]-val
                delta[5][:,:,:,a]-=self.f0[na,na]-val
                delta[6][:,:,a,:]-=self.f0[na,na]-val
                delta[8][:,:,a,:]-=self.f0[na,na]-val
                delta[10][:,:,a,:]-=self.f0[na,na]-val
                delta[10][:,:,:,a]-=self.f0[na,na]-val
                delta[11][:,:,a,:]-=self.f0[na,na]-val
                delta[12][:,:,:,a]-=self.f0[na,na]-val
                delta[14][:,:,:,a,:,:]-=self.f0[na,na]-val
                delta[14][:,:,:,:,a,:]-=self.f0[na,na]-val
                delta[15][:,:,:,a,:,:]-=self.f0[na,na]-val
                delta[16][:,:,:,:,a,:]-=self.f0[na,na]-val
                delta[17][:,:,:,a,:,:]-=self.f0[na,na]-val
                delta[17][:,:,:,:,a,:]-=self.f0[na,na]-val
                delta[18][:,:,:,a,:,:]-=self.f0[na,na]-val
                delta[18][:,:,:,:,a,:]-=self.f0[na,na]-val
            elif a<s+u:
                aa=a-s
                delta[1][:,aa]-=self.f0[na,na]
                delta[3][:,aa]-=self.f0[na,na]
                delta[6][:,:,:,aa]-=self.f0[na,na]
                delta[7][:,:,aa,:]-=self.f0[na,na]
                delta[7][:,:,:,aa]-=self.f0[na,na]
                delta[8][:,:,:,aa]-=self.f0[na,na]
                delta[9][:,:,aa,:]-=self.f0[na,na]
                delta[9][:,:,:,aa]-=self.f0[na,na]
                delta[11][:,:,:,aa]-=self.f0[na,na]
                delta[12][:,:,aa,:]-=self.f0[na,na]
                delta[13][:,:,aa,:]-=self.f0[na,na]
                delta[13][:,:,:,aa]-=self.f0[na,na]
                delta[14][:,:,:,:,:,aa]-=self.f0[na,na]
                delta[15][:,:,:,:,aa,:]-=self.f0[na,na]
                delta[15][:,:,:,:,:,aa]-=self.f0[na,na]
                delta[16][:,:,:,aa,:,:]-=self.f0[na,na]
                delta[16][:,:,:,:,:,aa]-=self.f0[na,na]
                delta[17][:,:,:,:,:,aa]-=self.f0[na,na]
                delta[18][:,:,:,:,:,aa]-=self.f0[na,na]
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
        T=self.T
        print('Largest T1: ',(T[:self.it3])[np.argmax(np.abs(T[:self.it3]))])
        print('Largest T2: ',(T[self.it3:self.it13])[np.argmax(np.abs(T[self.it3:self.it13]))])
        print('Largest T3: ',(T[self.it13:])[np.argmax(np.abs(T[self.it13:]))])
        print('T1 norm: ',np.sum(np.abs(T[:self.it3])))
        print('T2 norm: ',np.sum(np.abs(T[self.it3:self.it13])))
        print('T3 norm: ',np.sum(np.abs(T[self.it13:])))
        print('E2 Energy Correction: ',self.E)
    
    def checkconverged(self,maxs):
        if abs(self.dE)<self.convenergy and max(maxs)<self.convmaxres:
            self.curcalc+=1
            self.diis=diis(self.diishist)
            self.iteration=0
        if self.curcalc>=2:
            self.converge=True
