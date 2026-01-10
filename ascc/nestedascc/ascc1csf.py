import loadlibrary as ll
import numpy as np
from numpy import ascontiguousarray as aca
from scipy import linalg
import time
import ctypes
#from ascc.calc_res_1csf import calc_res
from .nestedasccbase import nestedasccbase

class nestedascc1csf(nestedasccbase):
    def __init__(self,*args,**kwargs):
        super(nestedascc1csf,self).__init__(*args[1:],**kwargs)
        T=args[0]
        n=self.n;s=self.s;v=self.v;c=self.c;u=self.u;x=n-s-c;w=v-s-u
        if self.T is None:
            t1_0=aca(T[0])
            t1_1=aca(T[1][:,:u])
            t1_2=aca(T[1][:,u:])
            t1_3=aca(T[2][:c,:])
            t1_4=aca(T[3][:c,:u])
            t1_5=aca(T[3][:c,u:])
            t1_6=aca(T[2][c:,:])
            t1_7=aca(T[3][c:,:u])
            t1_8=aca(T[3][c:,u:])
            t2_0=aca(T[4])
            t2_10=aca(T[11][:,:c,:,:u])
            t2_11=aca(T[11][:,:c,:,u:])
            t2_12=aca(T[12][:,:c,:u,:])
            t2_13=aca(T[13][:,:c,:u,:u])
            t2_14=aca(T[13][:,:c,:u,u:])
            t2_15=aca(T[12][:,:c,u:,:])
            t2_16=aca(T[13][:,:c,u:,:u])
            t2_17=aca(T[13][:,:c,u:,u:])
            t2_18=aca(T[10][:,c:,:,:])
            t2_19=aca(T[11][:,c:,:,:u])
            t2_1=aca(T[8][:,:,:,:u])
            t2_20=aca(T[11][:,c:,:,u:])
            t2_21=aca(T[12][:,c:,:u,:])
            t2_22=aca(T[13][:,c:,:u,:u])
            t2_23=aca(T[13][:,c:,:u,u:])
            t2_24=aca(T[12][:,c:,u:,:])
            t2_25=aca(T[13][:,c:,u:,:u])
            t2_26=aca(T[13][:,c:,u:,u:])
            t2_2=aca(T[8][:,:,:,u:])
            t2_36=aca(T[5][:c,:c,:,:])
            t2_37=aca(T[6][:c,:c,:,:u])
            t2_38=aca(T[6][:c,:c,:,u:])
            t2_40=aca(T[7][:c,:c,:u,:u])
            t2_41=aca(T[7][:c,:c,:u,u:])
            t2_44=aca(T[7][:c,:c,u:,u:])
            t2_45=aca(T[5][:c,c:,:,:])
            t2_46=aca(T[6][:c,c:,:,:u])
            t2_47=aca(T[6][:c,c:,:,u:])
            t2_48=aca(np.transpose(T[6],[1,0,3,2])[:c,c:,:u,:])
            t2_49=aca(T[7][:c,c:,:u,:u])
            t2_4=aca(T[9][:,:,:u,:u])
            t2_50=aca(T[7][:c,c:,:u,u:])
            t2_51=aca(np.transpose(T[6],[1,0,3,2])[:c,c:,u:,:])
            t2_52=aca(T[7][:c,c:,u:,:u])
            t2_53=aca(T[7][:c,c:,u:,u:])
            t2_5=aca(T[9][:,:,:u,u:])
            t2_72=aca(T[5][c:,c:,:,:])
            t2_73=aca(T[6][c:,c:,:,:u])
            t2_74=aca(T[6][c:,c:,:,u:])
            t2_76=aca(T[7][c:,c:,:u,:u])
            t2_77=aca(T[7][c:,c:,:u,u:])
            t2_80=aca(T[7][c:,c:,u:,u:])
            t2_8=aca(T[9][:,:,u:,u:])
            t2_9=aca(T[10][:,:c,:,:])
            t3_0=aca(T[14][:,:,:c,:,:,:u])
            t3_10=aca(T[14][:,:,c:,:,:,u:])
            t3_11=aca(T[15][:,:,c:,:,:u,:u])
            t3_12=aca(T[15][:,:,c:,:,:u,u:])
            t3_13=aca(T[15][:,:,c:,:,u:,u:])
            t3_14=aca(T[16][:,:,c:,:u,:,:u])
            t3_15=aca(T[16][:,:,c:,:u,:,u:])
            t3_16=aca(T[16][:,:,c:,u:,:,:u])
            t3_17=aca(T[16][:,:,c:,u:,:,u:])
            t3_18=aca(T[17][:,:c,:c,:,:,:u])
            t3_19=aca(T[17][:,:c,:c,:,:,u:])
            t3_1=aca(T[14][:,:,:c,:,:,u:])
            t3_20=aca(T[17][:,:c,c:,:,:,:u])
            t3_21=aca(T[17][:,:c,c:,:,:,u:])
            t3_22=aca(T[17][:,c:,c:,:,:,:u])
            t3_23=aca(T[17][:,c:,c:,:,:,u:])
            t3_24=aca(T[18][:c,:,:c,:,:,:u])
            t3_25=aca(T[18][:c,:,:c,:,:,u:])
            t3_26=aca(T[18][:c,:,c:,:,:,:u])
            t3_27=aca(T[18][:c,:,c:,:,:,u:])
            t3_28=aca(T[18][c:,:,:c,:,:,:u])
            t3_29=aca(T[18][c:,:,:c,:,:,u:])
            t3_2=aca(T[15][:,:,:c,:,:u,:u])
            t3_30=aca(T[18][c:,:,c:,:,:,:u])
            t3_31=aca(T[18][c:,:,c:,:,:,u:])
            t3_3=aca(T[15][:,:,:c,:,:u,u:])
            t3_4=aca(T[15][:,:,:c,:,u:,u:])
            t3_5=aca(T[16][:,:,:c,:u,:,:u])
            t3_6=aca(T[16][:,:,:c,:u,:,u:])
            t3_7=aca(T[16][:,:,:c,u:,:,:u])
            t3_8=aca(T[16][:,:,:c,u:,:,u:])
            t3_9=aca(T[14][:,:,c:,:,:,:u])
            self.S2=1.0*t2_0
            self.T=[t1_0,t1_1,t1_3,t1_4,t2_0,t2_36,t2_37,t2_40,t2_1,t2_4,t2_9,t2_10,t2_12,t2_13,t3_0,t3_2,t3_5,t3_18,t3_24]
            self.frozenT=[t1_2,t1_5,t1_6,t1_7,t1_8,t2_11,t2_14,t2_15,t2_16,t2_17,t2_18,t2_19,t2_2,t2_20,t2_21,t2_22,t2_23,t2_24,t2_25,t2_26,t2_38,t2_41,t2_44,t2_45,t2_46,t2_47,t2_48,t2_49,t2_5,t2_50,t2_51,t2_52,t2_53,t2_72,t2_73,t2_74,t2_76,t2_77,t2_8,t2_80,t3_1,t3_10,t3_11,t3_12,t3_13,t3_14,t3_15,t3_16,t3_17,t3_19,t3_20,t3_21,t3_22,t3_23,t3_25,t3_26,t3_27,t3_28,t3_29,t3_3,t3_30,t3_31,t3_4,t3_6,t3_7,t3_8,t3_9]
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
        start=time.time()
        self.Enonit=[np.zeros([1,1])]
        self.allbrasnonit=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        if self.plascc:
            ll.nested_plascc_nonitenergy(self.passarraspointer(self.T+self.frozenT),self.passarraspointer(self.Enonit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
            ll.nested_plascc_nonitresidual(self.passarraspointer(self.T+self.frozenT),self.passarraspointer(self.allbrasnonit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)

        else:
            ll.nested_ascc_nonitenergy(self.passarraspointer(self.T+self.frozenT),self.passarraspointer(self.Enonit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
            ll.nested_ascc_nonitresidual(self.passarraspointer(self.T+self.frozenT),self.passarraspointer(self.allbrasnonit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
        if self.verbose>=2:
            print("Time in noniterative portion: ",time.time()-start)
        self.T=self.flattener(self.T)
        if self.verbose>=3:
            self.get_largest(self.T)
        self.run()
        self.summary()
    
    def calc_res(self,T,energy):
        s=self.s;n=self.n;v=self.v;c=self.c;u=self.u
        Eit=[np.zeros([1,1])]
        allbrasit=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        if self.plascc:
            ll.nested_plascc_energy(self.passarraspointer(T+self.frozenT),self.passarraspointer(Eit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
            ll.nested_plascc_residual(self.passarraspointer(T+self.frozenT),self.passarraspointer(allbrasit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
        else:
            ll.nested_ascc_energy(self.passarraspointer(T+self.frozenT),self.passarraspointer(Eit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
            ll.nested_ascc_residual(self.passarraspointer(T+self.frozenT),self.passarraspointer(allbrasit),self.passarraspointer(self.hams),self.s,self.c,self.u,self.n,self.v)
        E=[Eit[0]+self.Enonit[0]]
        allbras=[allbrasit[i]+self.allbrasnonit[i] for i in range(len(allbrasit))]
        print("",flush=True)
        return E+allbras

    def flattener(self,T):
        return np.concatenate([i.flatten() for i in T])

    def unflattener(self,flatT):
        n=self.n;v=self.v;s=self.s;c=self.c;u=self.u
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
        n=self.n;v=self.v;c=self.c;u=self.u;s=self.s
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
        n=self.n;v=self.v;s=self.s;c=self.c;u=self.u
        delta=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        for i in range(n):
            if i<s:
                if self.oldjac:
                    val=0
                else:
                    val=self.S1[i,i]*self.f[i,n+i]
                delta[0][i,:]+=self.f[i,i]+val
                delta[1][i,:]+=self.f[i,i]+val
                delta[4][i,:,:,:]+=self.f[i,i]+val
                delta[4][:,i,:,:]+=self.f[i,i]+val
                delta[8][i,:,:,:]+=self.f[i,i]+val
                delta[8][:,i,:,:]+=self.f[i,i]+val
                delta[9][i,:,:,:]+=self.f[i,i]+val
                delta[9][:,i,:,:]+=self.f[i,i]+val
                delta[10][i,:,:,:]+=self.f[i,i]+val
                delta[11][i,:,:,:]+=self.f[i,i]+val
                delta[12][i,:,:,:]+=self.f[i,i]+val
                delta[13][i,:,:,:]+=self.f[i,i]+val
                delta[14][i,:,:,:,:,:]+=self.f[i,i]+val
                delta[14][:,i,:,:,:,:]+=self.f[i,i]+val
                delta[15][i,:,:,:,:,:]+=self.f[i,i]+val
                delta[15][:,i,:,:,:,:]+=self.f[i,i]+val
                delta[16][i,:,:,:,:,:]+=self.f[i,i]+val
                delta[16][:,i,:,:,:,:]+=self.f[i,i]+val
                delta[17][i,:,:,:,:,:]+=self.f[i,i]+val
                delta[18][:,i,:,:,:,:]+=self.f[i,i]+val
            elif i<s+c:
                ii=i-s
                delta[2][ii,:]+=self.f[i,i]
                delta[3][ii,:]+=self.f[i,i]
                delta[5][ii,:,:,:]+=self.f[i,i]
                delta[5][:,ii,:,:]+=self.f[i,i]
                delta[6][ii,:,:,:]+=self.f[i,i]
                delta[6][:,ii,:,:]+=self.f[i,i]
                delta[7][ii,:,:,:]+=self.f[i,i]
                delta[7][:,ii,:,:]+=self.f[i,i]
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
                if self.oldjac:
                    val=0
                else:
                    val=self.S1[a,a]*self.f[a,na]
                delta[0][:,a]-=self.f[na,na]-val
                delta[2][:,a]-=self.f[na,na]-val
                delta[4][:,:,a,:]-=self.f[na,na]-val
                delta[4][:,:,:,a]-=self.f[na,na]-val
                delta[5][:,:,a,:]-=self.f[na,na]-val
                delta[5][:,:,:,a]-=self.f[na,na]-val
                delta[6][:,:,a,:]-=self.f[na,na]-val
                delta[8][:,:,a,:]-=self.f[na,na]-val
                delta[10][:,:,a,:]-=self.f[na,na]-val
                delta[10][:,:,:,a]-=self.f[na,na]-val
                delta[11][:,:,a,:]-=self.f[na,na]-val
                delta[12][:,:,:,a]-=self.f[na,na]-val
                delta[14][:,:,:,a,:,:]-=self.f[na,na]-val
                delta[14][:,:,:,:,a,:]-=self.f[na,na]-val
                delta[15][:,:,:,a,:,:]-=self.f[na,na]-val
                delta[16][:,:,:,:,a,:]-=self.f[na,na]-val
                delta[17][:,:,:,a,:,:]-=self.f[na,na]-val
                delta[17][:,:,:,:,a,:]-=self.f[na,na]-val
                delta[18][:,:,:,a,:,:]-=self.f[na,na]-val
                delta[18][:,:,:,:,a,:]-=self.f[na,na]-val
            elif a<s+u:
                aa=a-s
                delta[1][:,aa]-=self.f[na,na]
                delta[3][:,aa]-=self.f[na,na]
                delta[6][:,:,:,aa]-=self.f[na,na]
                delta[7][:,:,aa,:]-=self.f[na,na]
                delta[7][:,:,:,aa]-=self.f[na,na]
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
        self.update_T(update=False,energy=True)
        T=self.unflattener(1.0*self.T)
        T=self.flattener(self.deleteprimary(T))
        print('ASCC Energy: ',self.E)
        print('Largest T1 (non-primary): ',(T[:self.it3])[np.argmax(np.abs(T[:self.it3]))])
        print('Largest T2 (non-primary): ',(T[self.it3:self.it13])[np.argmax(np.abs(T[self.it3:self.it13]))])
        print('Largest T3 (non-primary): ',(T[self.it13:])[np.argmax(np.abs(T[self.it13:]))])
        print('T1 norm (non-primary): ',np.sum(np.abs(T[:self.it3])))
        print('T2 norm (non-primary): ',np.sum(np.abs(T[self.it3:self.it13])))
        print('T3 norm (non-primary): ',np.sum(np.abs(T[self.it13:])))

    def update(self,resT):
        if self.oldjac:
            resT=self.flattener(resT)
            T=self.T+resT/self.deltas
            return T
        else:
            T=self.unflattener(1.0*self.T)
            delta=self.unflattener(self.deltas)
            ll.update(self.passarraspointer(T),self.passarraspointer(resT),self.passarraspointer(delta),self.f[0,self.n],self.S2[0,0,0,0],self.s,self.s+self.c,self.s+self.u)
            return self.flattener(T)

    def update_T(self,update=True,energy=False):
        self.prevE=self.E
        T=self.unflattener(self.T)
        start=time.time()
        resT=self.calc_res(T,energy)
        self.E=resT[0][0][0]+self.refE
        self.dE=self.E-self.prevE
        resT=resT[1:]
        if self.iteration<self.frozeniters:
            resT=self.deleteprimary(resT)
        if self.verbose>=2:
            print("Time in Calc Res: ",time.time()-start)
        #if not self.frozenres is None:
        #    resT=np.array([0 if self.frozenres[i] else resT[i] for i in range(len(resT))])
        
        #Quasi Newton
        if update:
            T=self.update(resT)

        resT=self.flattener(resT)
        norms,maxs=self.get_norms_and_maxs(resT)

        return T, norms, maxs
