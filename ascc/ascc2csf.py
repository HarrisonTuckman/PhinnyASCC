import numpy as np
from scipy import linalg
import time
from ascc.calc_res_2csf import calc_res
from ascc.asccbase import asccbase

class ascc2csf(asccbase):
    def __init__(self,*args,**kwargs):
        super(ascc2csf,self).__init__(*args,**kwargs)
        n=self.n;s=self.s;v=self.v
        if self.T is None:
            t1_0=np.zeros([n,v])
            t2_0=np.zeros([n,n,v,v])
            t3_0=np.zeros([s,s,s,s,s,s])
            t3_1=np.zeros([s,s,s,s,s,v-s])
            t3_2=np.zeros([s,s,s,s,v-s,v-s])
            t3_3=np.zeros([s,s,s,v-s,s,s])
            t3_4=np.zeros([s,s,s,v-s,s,v-s])
            t3_5=np.zeros([s,s,n-s,s,s,s])
            t3_6=np.zeros([s,s,n-s,s,s,v-s])
            t3_7=np.zeros([s,s,n-s,s,v-s,v-s])
            t3_8=np.zeros([s,s,n-s,v-s,s,s])
            t3_9=np.zeros([s,s,n-s,v-s,s,v-s])
            t3_10=np.zeros([s,n-s,n-s,s,s,s])
            t3_11=np.zeros([s,n-s,n-s,s,s,v-s])
            t3_12=np.zeros([s,n-s,n-s,v-s,s,s])
            t3_13=np.zeros([n-s,s,s,s,s,s])
            t3_14=np.zeros([n-s,s,s,s,s,v-s])
            t3_15=np.zeros([n-s,s,s,s,v-s,v-s])
            t3_16=np.zeros([n-s,s,s,v-s,s,s])
            t3_17=np.zeros([n-s,s,s,v-s,s,v-s])
            t3_18=np.zeros([n-s,s,n-s,s,s,s])
            t3_19=np.zeros([n-s,s,n-s,s,s,v-s])
            t3_20=np.zeros([n-s,s,n-s,v-s,s,s])
            t4_0=np.zeros([s,s,s,s,s,s,s,s])
            t4_1=np.zeros([s,s,s,s,s,s,s,v-s])
            t4_2=np.zeros([s,s,s,s,s,s,v-s,v-s])
            t4_3=np.zeros([s,s,s,s,s,v-s,s,s])
            t4_4=np.zeros([s,s,s,s,s,v-s,s,v-s])
            t4_5=np.zeros([s,s,s,s,v-s,v-s,s,s])
            t4_6=np.zeros([s,s,s,n-s,s,s,s,s])
            t4_7=np.zeros([s,s,s,n-s,s,s,s,v-s])
            t4_8=np.zeros([s,s,s,n-s,s,s,v-s,v-s])
            t4_9=np.zeros([s,s,s,n-s,s,v-s,s,s])
            t4_10=np.zeros([s,s,s,n-s,s,v-s,s,v-s])
            t4_11=np.zeros([s,s,s,n-s,v-s,v-s,s,s])
            t4_12=np.zeros([s,s,n-s,n-s,s,s,s,s])
            t4_13=np.zeros([s,s,n-s,n-s,s,s,s,v-s])
            t4_14=np.zeros([s,s,n-s,n-s,s,v-s,s,s])
            t4_15=np.zeros([s,n-s,s,s,s,s,s,s])
            t4_16=np.zeros([s,n-s,s,s,s,s,s,v-s])
            t4_17=np.zeros([s,n-s,s,s,s,s,v-s,v-s])
            t4_18=np.zeros([s,n-s,s,s,s,v-s,s,s])
            t4_19=np.zeros([s,n-s,s,s,s,v-s,s,v-s])
            t4_20=np.zeros([s,n-s,s,s,v-s,v-s,s,s])
            t4_21=np.zeros([s,n-s,s,n-s,s,s,s,s])
            t4_22=np.zeros([s,n-s,s,n-s,s,s,s,v-s])
            t4_23=np.zeros([s,n-s,s,n-s,s,v-s,s,s])
            t4_24=np.zeros([n-s,n-s,s,s,s,s,s,s])
            t4_25=np.zeros([n-s,n-s,s,s,s,s,s,v-s])
            t4_26=np.zeros([n-s,n-s,s,s,s,v-s,s,s])
            t5_7=np.zeros([s,s,s,s,n-s,s,s,s,s,v-s])
            t5_8=np.zeros([s,s,s,s,n-s,s,s,s,v-s,v-s])
            t5_13=np.zeros([s,s,s,n-s,n-s,s,s,s,s,v-s])
            t5_10=np.zeros([s,s,s,s,n-s,s,v-s,s,s,v-s])
            t5_22=np.zeros([s,n-s,s,s,n-s,s,s,s,s,v-s])
            t1_0+=self.S1
            for i in range(self.s):
                for a in range(self.s):
                    if t1_0[i,a]!=0:
                        for j in range(self.s):
                            for b in range(self.s):
                                t2_0[i,j,a,b]-=t1_0[i,a]*t1_0[j,b]
            for i in range(self.s):
                for j in range(self.s):
                    for k in range(j+1,self.s):
                        t3_0[i,j,k,i,j,k]=2*t1_0[i,i]*t1_0[j,j]*t1_0[k,k]
            t3_0=t3_0-np.transpose(t3_0,[0,2,1,3,4,5])
            t3_0=t3_0-np.transpose(t3_0,[0,1,2,3,5,4])
            for i in range(self.s):
                for j in range(i+1,self.s):
                    for k in range(self.s):
                        for l in range(k+1,self.s):
                            t4_0[i,j,k,l,i,j,k,l]=-6*t1_0[i,i]*t1_0[j,j]*t1_0[k,k]*t1_0[l,l]
            t4_0=t4_0-np.transpose(t4_0,[1,0,2,3,4,5,6,7])
            t4_0=t4_0-np.transpose(t4_0,[0,1,3,2,4,5,6,7])
            t4_0=t4_0-np.transpose(t4_0,[0,1,2,3,5,4,6,7])
            t4_0=t4_0-np.transpose(t4_0,[0,1,2,3,4,5,7,6])
            self.T=self.flattener([t1_0,t2_0,t3_0,t3_1,t3_2,t3_3,t3_4,t3_5,t3_6,t3_7,t3_8,t3_9,t3_10,t3_11,t3_12,t3_13,t3_14,t3_15,t3_16,t3_17,t3_18,t3_19,t3_20,t4_0,t4_1,t4_2,t4_3,t4_4,t4_5,t4_6,t4_7,t4_8,t4_9,t4_10,t4_11,t4_12,t4_13,t4_14,t4_15,t4_16,t4_17,t4_18,t4_19,t4_20,t4_21,t4_22,t4_23,t4_24,t4_25,t4_26,t5_7,t5_8,t5_13,t5_10,t5_22])
        self.it0=n*v
        self.it1=self.it0+n*n*v*v
        self.it2=self.it1+s*s*s*s*s*s
        self.it3=self.it2+s*s*s*s*s*(v-s)
        self.it4=self.it3+s*s*s*s*(v-s)*(v-s)
        self.it5=self.it4+s*s*s*(v-s)*s*s
        self.it6=self.it5+s*s*s*(v-s)*s*(v-s)
        self.it7=self.it6+s*s*(n-s)*s*s*s
        self.it8=self.it7+s*s*(n-s)*s*s*(v-s)
        self.it9=self.it8+s*s*(n-s)*s*(v-s)*(v-s)
        self.it10=self.it9+s*s*(n-s)*(v-s)*s*s
        self.it11=self.it10+s*s*(n-s)*(v-s)*s*(v-s)
        self.it12=self.it11+s*(n-s)*(n-s)*s*s*s
        self.it13=self.it12+s*(n-s)*(n-s)*s*s*(v-s)
        self.it14=self.it13+s*(n-s)*(n-s)*(v-s)*s*s
        self.it15=self.it14+(n-s)*s*s*s*s*s
        self.it16=self.it15+(n-s)*s*s*s*s*(v-s)
        self.it17=self.it16+(n-s)*s*s*s*(v-s)*(v-s)
        self.it18=self.it17+(n-s)*s*s*(v-s)*s*s
        self.it19=self.it18+(n-s)*s*s*(v-s)*s*(v-s)
        self.it20=self.it19+(n-s)*s*(n-s)*s*s*s
        self.it21=self.it20+(n-s)*s*(n-s)*s*s*(v-s)
        self.it22=self.it21+(n-s)*s*(n-s)*(v-s)*s*s
        self.it23=self.it22+s*s*s*s*s*s*s*s
        self.it24=self.it23+s*s*s*s*s*s*s*(v-s)
        self.it25=self.it24+s*s*s*s*s*s*(v-s)*(v-s)
        self.it26=self.it25+s*s*s*s*s*(v-s)*s*s
        self.it27=self.it26+s*s*s*s*s*(v-s)*s*(v-s)
        self.it28=self.it27+s*s*s*s*(v-s)*(v-s)*s*s
        self.it29=self.it28+s*s*s*(n-s)*s*s*s*s
        self.it30=self.it29+s*s*s*(n-s)*s*s*s*(v-s)
        self.it31=self.it30+s*s*s*(n-s)*s*s*(v-s)*(v-s)
        self.it32=self.it31+s*s*s*(n-s)*s*(v-s)*s*s
        self.it33=self.it32+s*s*s*(n-s)*s*(v-s)*s*(v-s)
        self.it34=self.it33+s*s*s*(n-s)*(v-s)*(v-s)*s*s
        self.it35=self.it34+s*s*(n-s)*(n-s)*s*s*s*s
        self.it36=self.it35+s*s*(n-s)*(n-s)*s*s*s*(v-s)
        self.it37=self.it36+s*s*(n-s)*(n-s)*s*(v-s)*s*s
        self.it38=self.it37+s*(n-s)*s*s*s*s*s*s
        self.it39=self.it38+s*(n-s)*s*s*s*s*s*(v-s)
        self.it40=self.it39+s*(n-s)*s*s*s*s*(v-s)*(v-s)
        self.it41=self.it40+s*(n-s)*s*s*s*(v-s)*s*s
        self.it42=self.it41+s*(n-s)*s*s*s*(v-s)*s*(v-s)
        self.it43=self.it42+s*(n-s)*s*s*(v-s)*(v-s)*s*s
        self.it44=self.it43+s*(n-s)*s*(n-s)*s*s*s*s
        self.it45=self.it44+s*(n-s)*s*(n-s)*s*s*s*(v-s)
        self.it46=self.it45+s*(n-s)*s*(n-s)*s*(v-s)*s*s
        self.it47=self.it46+(n-s)*(n-s)*s*s*s*s*s*s
        self.it48=self.it47+(n-s)*(n-s)*s*s*s*s*s*(v-s)
        self.it49=self.it48+(n-s)*(n-s)*s*s*s*(v-s)*s*s
        self.it50=self.it49+s*s*s*s*(n-s)*s*s*s*s*(v-s)
        self.it51=self.it50+s*s*s*s*(n-s)*s*s*s*(v-s)*(v-s)
        self.it52=self.it51+s*s*s*(n-s)*(n-s)*s*s*s*s*(v-s)
        self.it53=self.it52+s*s*s*s*(n-s)*s*(v-s)*s*s*(v-s)
        self.it54=self.it53+s*(n-s)*s*s*(n-s)*s*s*s*s*(v-s)
        self.get_largest(self.T)
        self.run()
        self.summary()
    
    def calc_res(self,T):
        return calc_res(T,self.f,self.g,self.ga)

    def flattener(self,T):
        return np.concatenate([T[0].flatten(),T[1].flatten(),T[2].flatten(),T[3].flatten(),T[4].flatten(),T[5].flatten(),T[6].flatten(),T[7].flatten(),T[8].flatten(),T[9].flatten(),T[10].flatten(),T[11].flatten(),T[12].flatten(),T[13].flatten(),T[14].flatten(),T[15].flatten(),T[16].flatten(),T[17].flatten(),T[18].flatten(),T[19].flatten(),T[20].flatten(),T[21].flatten(),T[22].flatten(),T[23].flatten(),T[24].flatten(),T[25].flatten(),T[26].flatten(),T[27].flatten(),T[28].flatten(),T[29].flatten(),T[30].flatten(),T[31].flatten(),T[32].flatten(),T[33].flatten(),T[34].flatten(),T[35].flatten(),T[36].flatten(),T[37].flatten(),T[38].flatten(),T[39].flatten(),T[40].flatten(),T[41].flatten(),T[42].flatten(),T[43].flatten(),T[44].flatten(),T[45].flatten(),T[46].flatten(),T[47].flatten(),T[48].flatten(),T[49].flatten(),T[50].flatten(),T[51].flatten(),T[52].flatten(),T[53].flatten(),T[54].flatten()])

    def unflattener(self,flatT):
        n=self.n;v=self.v;s=self.s
        T=[]
        T.append(flatT[:self.it0].reshape(n,v))
        T.append(flatT[self.it0:self.it1].reshape(n,n,v,v))
        T.append(flatT[self.it1:self.it2].reshape(s,s,s,s,s,s))
        T.append(flatT[self.it2:self.it3].reshape(s,s,s,s,s,v-s))
        T.append(flatT[self.it3:self.it4].reshape(s,s,s,s,v-s,v-s))
        T.append(flatT[self.it4:self.it5].reshape(s,s,s,v-s,s,s))
        T.append(flatT[self.it5:self.it6].reshape(s,s,s,v-s,s,v-s))
        T.append(flatT[self.it6:self.it7].reshape(s,s,n-s,s,s,s))
        T.append(flatT[self.it7:self.it8].reshape(s,s,n-s,s,s,v-s))
        T.append(flatT[self.it8:self.it9].reshape(s,s,n-s,s,v-s,v-s))
        T.append(flatT[self.it9:self.it10].reshape(s,s,n-s,v-s,s,s))
        T.append(flatT[self.it10:self.it11].reshape(s,s,n-s,v-s,s,v-s))
        T.append(flatT[self.it11:self.it12].reshape(s,n-s,n-s,s,s,s))
        T.append(flatT[self.it12:self.it13].reshape(s,n-s,n-s,s,s,v-s))
        T.append(flatT[self.it13:self.it14].reshape(s,n-s,n-s,v-s,s,s))
        T.append(flatT[self.it14:self.it15].reshape(n-s,s,s,s,s,s))
        T.append(flatT[self.it15:self.it16].reshape(n-s,s,s,s,s,v-s))
        T.append(flatT[self.it16:self.it17].reshape(n-s,s,s,s,v-s,v-s))
        T.append(flatT[self.it17:self.it18].reshape(n-s,s,s,v-s,s,s))
        T.append(flatT[self.it18:self.it19].reshape(n-s,s,s,v-s,s,v-s))
        T.append(flatT[self.it19:self.it20].reshape(n-s,s,n-s,s,s,s))
        T.append(flatT[self.it20:self.it21].reshape(n-s,s,n-s,s,s,v-s))
        T.append(flatT[self.it21:self.it22].reshape(n-s,s,n-s,v-s,s,s))
        T.append(flatT[self.it22:self.it23].reshape(s,s,s,s,s,s,s,s))
        T.append(flatT[self.it23:self.it24].reshape(s,s,s,s,s,s,s,v-s))
        T.append(flatT[self.it24:self.it25].reshape(s,s,s,s,s,s,v-s,v-s))
        T.append(flatT[self.it25:self.it26].reshape(s,s,s,s,s,v-s,s,s))
        T.append(flatT[self.it26:self.it27].reshape(s,s,s,s,s,v-s,s,v-s))
        T.append(flatT[self.it27:self.it28].reshape(s,s,s,s,v-s,v-s,s,s))
        T.append(flatT[self.it28:self.it29].reshape(s,s,s,n-s,s,s,s,s))
        T.append(flatT[self.it29:self.it30].reshape(s,s,s,n-s,s,s,s,v-s))
        T.append(flatT[self.it30:self.it31].reshape(s,s,s,n-s,s,s,v-s,v-s))
        T.append(flatT[self.it31:self.it32].reshape(s,s,s,n-s,s,v-s,s,s))
        T.append(flatT[self.it32:self.it33].reshape(s,s,s,n-s,s,v-s,s,v-s))
        T.append(flatT[self.it33:self.it34].reshape(s,s,s,n-s,v-s,v-s,s,s))
        T.append(flatT[self.it34:self.it35].reshape(s,s,n-s,n-s,s,s,s,s))
        T.append(flatT[self.it35:self.it36].reshape(s,s,n-s,n-s,s,s,s,v-s))
        T.append(flatT[self.it36:self.it37].reshape(s,s,n-s,n-s,s,v-s,s,s))
        T.append(flatT[self.it37:self.it38].reshape(s,n-s,s,s,s,s,s,s))
        T.append(flatT[self.it38:self.it39].reshape(s,n-s,s,s,s,s,s,v-s))
        T.append(flatT[self.it39:self.it40].reshape(s,n-s,s,s,s,s,v-s,v-s))
        T.append(flatT[self.it40:self.it41].reshape(s,n-s,s,s,s,v-s,s,s))
        T.append(flatT[self.it41:self.it42].reshape(s,n-s,s,s,s,v-s,s,v-s))
        T.append(flatT[self.it42:self.it43].reshape(s,n-s,s,s,v-s,v-s,s,s))
        T.append(flatT[self.it43:self.it44].reshape(s,n-s,s,n-s,s,s,s,s))
        T.append(flatT[self.it44:self.it45].reshape(s,n-s,s,n-s,s,s,s,v-s))
        T.append(flatT[self.it45:self.it46].reshape(s,n-s,s,n-s,s,v-s,s,s))
        T.append(flatT[self.it46:self.it47].reshape(n-s,n-s,s,s,s,s,s,s))
        T.append(flatT[self.it47:self.it48].reshape(n-s,n-s,s,s,s,s,s,v-s))
        T.append(flatT[self.it48:self.it49].reshape(n-s,n-s,s,s,s,v-s,s,s))
        T.append(flatT[self.it49:self.it50].reshape(s,s,s,s,n-s,s,s,s,s,v-s))
        T.append(flatT[self.it50:self.it51].reshape(s,s,s,s,n-s,s,s,s,v-s,v-s))
        T.append(flatT[self.it51:self.it52].reshape(s,s,s,n-s,n-s,s,s,s,s,v-s))
        T.append(flatT[self.it52:self.it53].reshape(s,s,s,s,n-s,s,v-s,s,s,v-s))
        T.append(flatT[self.it53:self.it54].reshape(s,n-s,s,s,n-s,s,s,s,s,v-s))
        return T

    def get_largest(self,arr,num=20):
        n=self.n;v=self.v;s=self.s
        inds=np.argpartition(np.abs(arr),-num)[-num:]
        inds=inds[np.argsort(np.abs(arr[inds]))]
        for val in reversed(inds):
            if arr[val]!=0:
                if arr[val]<0:
                    sign='-'
                else:
                    sign=''
                if val<self.it0:
                    shape=list(np.unravel_index(val,(n,v)))
                elif val<self.it1:
                    shape=list(np.unravel_index(val-self.it0,(n,n,v,v)))
                elif val<self.it2:
                    shape=list(np.unravel_index(val-self.it1,(s,s,s,s,s,s)))
                elif val<self.it3:
                    shape=list(np.unravel_index(val-self.it2,(s,s,s,s,s,v-s)))
                    shape[5]+=s
                elif val<self.it4:
                    shape=list(np.unravel_index(val-self.it3,(s,s,s,s,v-s,v-s)))
                    shape[4]+=s;shape[5]+=s
                elif val<self.it5:
                    shape=list(np.unravel_index(val-self.it4,(s,s,s,v-s,s,s)))
                    shape[3]+=s
                elif val<self.it6:
                    shape=list(np.unravel_index(val-self.it5,(s,s,s,v-s,s,v-s)))
                    shape[3]+=s;shape[5]+=s
                elif val<self.it7:
                    shape=list(np.unravel_index(val-self.it6,(s,s,n-s,s,s,s)))
                    shape[2]+=s
                elif val<self.it8:
                    shape=list(np.unravel_index(val-self.it7,(s,s,n-s,s,s,v-s)))
                    shape[2]+=s;shape[5]+=s
                elif val<self.it9:
                    shape=list(np.unravel_index(val-self.it8,(s,s,n-s,s,v-s,v-s)))
                    shape[2]+=s;shape[4]+=s;shape[5]+=s
                elif val<self.it10:
                    shape=list(np.unravel_index(val-self.it9,(s,s,n-s,v-s,s,s)))
                    shape[2]+=s;shape[3]+=s
                elif val<self.it11:
                    shape=list(np.unravel_index(val-self.it10,(s,s,n-s,v-s,s,v-s)))
                    shape[2]+=s;shape[3]+=s;shape[5]+=s
                elif val<self.it12:
                    shape=list(np.unravel_index(val-self.it11,(s,n-s,n-s,s,s,s)))
                    shape[1]+=s;shape[2]+=s
                elif val<self.it13:
                    shape=list(np.unravel_index(val-self.it12,(s,n-s,n-s,s,s,v-s)))
                    shape[1]+=s;shape[2]+=s;shape[5]+=s
                elif val<self.it14:
                    shape=list(np.unravel_index(val-self.it13,(s,n-s,n-s,v-s,s,s)))
                    shape[1]+=s;shape[2]+=s;shape[3]+=s
                elif val<self.it15:
                    shape=list(np.unravel_index(val-self.it14,(n-s,s,s,s,s,s)))
                    shape[0]+=s
                elif val<self.it16:
                    shape=list(np.unravel_index(val-self.it15,(n-s,s,s,s,s,v-s)))
                    shape[0]+=s;shape[5]+=s
                elif val<self.it17:
                    shape=list(np.unravel_index(val-self.it16,(n-s,s,s,s,v-s,v-s)))
                    shape[0]+=s;shape[4]+=s;shape[5]+=s
                elif val<self.it18:
                    shape=list(np.unravel_index(val-self.it17,(n-s,s,s,v-s,s,s)))
                    shape[0]+=s;shape[3]+=s
                elif val<self.it19:
                    shape=list(np.unravel_index(val-self.it18,(n-s,s,s,v-s,s,v-s)))
                    shape[0]+=s;shape[3]+=s;shape[5]+=s
                elif val<self.it20:
                    shape=list(np.unravel_index(val-self.it19,(n-s,s,n-s,s,s,s)))
                    shape[0]+=s;shape[2]+=s
                elif val<self.it21:
                    shape=list(np.unravel_index(val-self.it20,(n-s,s,n-s,s,s,v-s)))
                    shape[0]+=s;shape[2]+=s;shape[5]+=s
                elif val<self.it22:
                    shape=list(np.unravel_index(val-self.it21,(n-s,s,n-s,v-s,s,s)))
                    shape[0]+=s;shape[2]+=s;shape[3]+=s
                elif val<self.it23:
                    shape=list(np.unravel_index(val-self.it22,(s,s,s,s,s,s,s,s)))
                elif val<self.it24:
                    shape=list(np.unravel_index(val-self.it23,(s,s,s,s,s,s,s,v-s)))
                    shape[7]+=s
                elif val<self.it25:
                    shape=list(np.unravel_index(val-self.it24,(s,s,s,s,s,s,v-s,v-s)))
                    shape[6]+=s;shape[7]+=s
                elif val<self.it26:
                    shape=list(np.unravel_index(val-self.it25,(s,s,s,s,s,v-s,s,s)))
                    shape[5]+=s
                elif val<self.it27:
                    shape=list(np.unravel_index(val-self.it26,(s,s,s,s,s,v-s,s,v-s)))
                    shape[5]+=s;shape[7]+=s
                elif val<self.it28:
                    shape=list(np.unravel_index(val-self.it27,(s,s,s,s,v-s,v-s,s,s)))
                    shape[4]+=s;shape[5]+=s
                elif val<self.it29:
                    shape=list(np.unravel_index(val-self.it28,(s,s,s,n-s,s,s,s,s)))
                    shape[3]+=s
                elif val<self.it30:
                    shape=list(np.unravel_index(val-self.it29,(s,s,s,n-s,s,s,s,v-s)))
                    shape[3]+=s;shape[7]+=s
                elif val<self.it31:
                    shape=list(np.unravel_index(val-self.it30,(s,s,s,n-s,s,s,v-s,v-s)))
                    shape[3]+=s;shape[6]+=s;shape[7]+=s
                elif val<self.it32:
                    shape=list(np.unravel_index(val-self.it31,(s,s,s,n-s,s,v-s,s,s)))
                    shape[3]+=s;shape[5]+=s
                elif val<self.it33:
                    shape=list(np.unravel_index(val-self.it32,(s,s,s,n-s,s,v-s,s,v-s)))
                    shape[3]+=s;shape[5]+=s;shape[7]+=s
                elif val<self.it34:
                    shape=list(np.unravel_index(val-self.it33,(s,s,s,n-s,v-s,v-s,s,s)))
                    shape[3]+=s;shape[4]+=s;shape[5]+=s
                elif val<self.it35:
                    shape=list(np.unravel_index(val-self.it34,(s,s,n-s,n-s,s,s,s,s)))
                    shape[2]+=s;shape[3]+=s
                elif val<self.it36:
                    shape=list(np.unravel_index(val-self.it35,(s,s,n-s,n-s,s,s,s,v-s)))
                    shape[2]+=s;shape[3]+=s;shape[7]+=s
                elif val<self.it37:
                    shape=list(np.unravel_index(val-self.it36,(s,s,n-s,n-s,s,v-s,s,s)))
                    shape[2]+=s;shape[3]+=s;shape[5]+=s
                elif val<self.it38:
                    shape=list(np.unravel_index(val-self.it37,(s,n-s,s,s,s,s,s,s)))
                    shape[1]+=s
                elif val<self.it39:
                    shape=list(np.unravel_index(val-self.it38,(s,n-s,s,s,s,s,s,v-s)))
                    shape[1]+=s;shape[7]+=s
                elif val<self.it40:
                    shape=list(np.unravel_index(val-self.it39,(s,n-s,s,s,s,s,v-s,v-s)))
                    shape[1]+=s;shape[6]+=s;shape[7]+=s
                elif val<self.it41:
                    shape=list(np.unravel_index(val-self.it40,(s,n-s,s,s,s,v-s,s,s)))
                    shape[1]+=s;shape[5]+=s
                elif val<self.it42:
                    shape=list(np.unravel_index(val-self.it41,(s,n-s,s,s,s,v-s,s,v-s)))
                    shape[1]+=s;shape[5]+=s;shape[7]+=s
                elif val<self.it43:
                    shape=list(np.unravel_index(val-self.it42,(s,n-s,s,s,v-s,v-s,s,s)))
                    shape[1]+=s;shape[4]+=s;shape[5]+=s
                elif val<self.it44:
                    shape=list(np.unravel_index(val-self.it43,(s,n-s,s,n-s,s,s,s,s)))
                    shape[1]+=s;shape[3]+=s
                elif val<self.it45:
                    shape=list(np.unravel_index(val-self.it44,(s,n-s,s,n-s,s,s,s,v-s)))
                    shape[1]+=s;shape[3]+=s;shape[7]+=s
                elif val<self.it46:
                    shape=list(np.unravel_index(val-self.it45,(s,n-s,s,n-s,s,v-s,s,s)))
                    shape[1]+=s;shape[3]+=s;shape[5]+=s
                elif val<self.it47:
                    shape=list(np.unravel_index(val-self.it46,(n-s,n-s,s,s,s,s,s,s)))
                    shape[0]+=s;shape[1]+=s
                elif val<self.it48:
                    shape=list(np.unravel_index(val-self.it47,(n-s,n-s,s,s,s,s,s,v-s)))
                    shape[0]+=s;shape[1]+=s;shape[7]+=s
                elif val<self.it49:
                    shape=list(np.unravel_index(val-self.it48,(n-s,n-s,s,s,s,v-s,s,s)))
                    shape[0]+=s;shape[1]+=s;shape[5]+=s
                elif val<self.it50:
                    shape=list(np.unravel_index(val-self.it49,(s,s,s,s,n-s,s,s,s,s,v-s)))
                    shape[4]+=s;shape[9]+=s
                elif val<self.it51:
                    shape=list(np.unravel_index(val-self.it50,(s,s,s,s,n-s,s,s,s,v-s,v-s)))
                    shape[4]+=s;shape[8]+=s;shape[9]+=s
                elif val<self.it52:
                    shape=list(np.unravel_index(val-self.it51,(s,s,s,n-s,n-s,s,s,s,s,v-s)))
                    shape[3]+=s;shape[4]+=s;shape[9]+=s
                elif val<self.it53:
                    shape=list(np.unravel_index(val-self.it52,(s,s,s,s,n-s,s,v-s,s,s,v-s)))
                    shape[4]+=s;shape[6]+=s;shape[9]+=s
                elif val<self.it54:
                    shape=list(np.unravel_index(val-self.it53,(s,n-s,s,s,n-s,s,s,s,s,v-s)))
                    shape[1]+=s;shape[4]+=s;shape[9]+=s
                if len(shape)==2:
                    print('T1 %4d                     --> %4d                     : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==4:
                    print('T2 %4d %4d                --> %4d %4d                : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==6:
                    print('T3 %4d %4d %4d           --> %4d %4d %4d           : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==8:
                    print('T4 %4d %4d %4d %4d      --> %4d %4d %4d %4d      : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))
                if len(shape)==10:
                    print('T5 %4d %4d %4d %4d %4d --> %4d %4d %4d %4d %4d : %1s%8f'%tuple(shape+[sign,abs(arr[val])]))

    def deltas(self):
        n=self.n;v=self.v;s=self.s
        delta=[np.zeros([n,v]),np.zeros([n,n,v,v]),np.zeros([s,s,s,s,s,s]),np.zeros([s,s,s,s,s,v-s]),np.zeros([s,s,s,s,v-s,v-s]),np.zeros([s,s,s,v-s,s,s]),np.zeros([s,s,s,v-s,s,v-s]),np.zeros([s,s,n-s,s,s,s]),np.zeros([s,s,n-s,s,s,v-s]),np.zeros([s,s,n-s,s,v-s,v-s]),np.zeros([s,s,n-s,v-s,s,s]),np.zeros([s,s,n-s,v-s,s,v-s]),np.zeros([s,n-s,n-s,s,s,s]),np.zeros([s,n-s,n-s,s,s,v-s]),np.zeros([s,n-s,n-s,v-s,s,s]),np.zeros([n-s,s,s,s,s,s]),np.zeros([n-s,s,s,s,s,v-s]),np.zeros([n-s,s,s,s,v-s,v-s]),np.zeros([n-s,s,s,v-s,s,s]),np.zeros([n-s,s,s,v-s,s,v-s]),np.zeros([n-s,s,n-s,s,s,s]),np.zeros([n-s,s,n-s,s,s,v-s]),np.zeros([n-s,s,n-s,v-s,s,s]),np.zeros([s,s,s,s,s,s,s,s]),np.zeros([s,s,s,s,s,s,s,v-s]),np.zeros([s,s,s,s,s,s,v-s,v-s]),np.zeros([s,s,s,s,s,v-s,s,s]),np.zeros([s,s,s,s,s,v-s,s,v-s]),np.zeros([s,s,s,s,v-s,v-s,s,s]),np.zeros([s,s,s,n-s,s,s,s,s]),np.zeros([s,s,s,n-s,s,s,s,v-s]),np.zeros([s,s,s,n-s,s,s,v-s,v-s]),np.zeros([s,s,s,n-s,s,v-s,s,s]),np.zeros([s,s,s,n-s,s,v-s,s,v-s]),np.zeros([s,s,s,n-s,v-s,v-s,s,s]),np.zeros([s,s,n-s,n-s,s,s,s,s]),np.zeros([s,s,n-s,n-s,s,s,s,v-s]),np.zeros([s,s,n-s,n-s,s,v-s,s,s]),np.zeros([s,n-s,s,s,s,s,s,s]),np.zeros([s,n-s,s,s,s,s,s,v-s]),np.zeros([s,n-s,s,s,s,s,v-s,v-s]),np.zeros([s,n-s,s,s,s,v-s,s,s]),np.zeros([s,n-s,s,s,s,v-s,s,v-s]),np.zeros([s,n-s,s,s,v-s,v-s,s,s]),np.zeros([s,n-s,s,n-s,s,s,s,s]),np.zeros([s,n-s,s,n-s,s,s,s,v-s]),np.zeros([s,n-s,s,n-s,s,v-s,s,s]),np.zeros([n-s,n-s,s,s,s,s,s,s]),np.zeros([n-s,n-s,s,s,s,s,s,v-s]),np.zeros([n-s,n-s,s,s,s,v-s,s,s]),np.zeros([s,s,s,s,n-s,s,s,s,s,v-s]),np.zeros([s,s,s,s,n-s,s,s,s,v-s,v-s]),np.zeros([s,s,s,n-s,n-s,s,s,s,s,v-s]),np.zeros([s,s,s,s,n-s,s,v-s,s,s,v-s]),np.zeros([s,n-s,s,s,n-s,s,s,s,s,v-s])]
        for i in range(n):
            delta[0][i,:]+=self.f[i,i]
            delta[1][i,:,:,:]+=self.f[i,i]
            delta[1][:,i,:,:]+=self.f[i,i]
            if i<s:
                delta[2][i,:,:,:,:,:]+=self.f[i,i]
                delta[2][:,i,:,:,:,:]+=self.f[i,i]
                delta[2][:,:,i,:,:,:]+=self.f[i,i]
                delta[3][i,:,:,:,:,:]+=self.f[i,i]
                delta[3][:,i,:,:,:,:]+=self.f[i,i]
                delta[3][:,:,i,:,:,:]+=self.f[i,i]
                delta[4][i,:,:,:,:,:]+=self.f[i,i]
                delta[4][:,i,:,:,:,:]+=self.f[i,i]
                delta[4][:,:,i,:,:,:]+=self.f[i,i]
                delta[5][i,:,:,:,:,:]+=self.f[i,i]
                delta[5][:,i,:,:,:,:]+=self.f[i,i]
                delta[5][:,:,i,:,:,:]+=self.f[i,i]
                delta[6][i,:,:,:,:,:]+=self.f[i,i]
                delta[6][:,i,:,:,:,:]+=self.f[i,i]
                delta[6][:,:,i,:,:,:]+=self.f[i,i]
                delta[7][i,:,:,:,:,:]+=self.f[i,i]
                delta[7][:,i,:,:,:,:]+=self.f[i,i]
                delta[8][i,:,:,:,:,:]+=self.f[i,i]
                delta[8][:,i,:,:,:,:]+=self.f[i,i]
                delta[9][i,:,:,:,:,:]+=self.f[i,i]
                delta[9][:,i,:,:,:,:]+=self.f[i,i]
                delta[10][i,:,:,:,:,:]+=self.f[i,i]
                delta[10][:,i,:,:,:,:]+=self.f[i,i]
                delta[11][i,:,:,:,:,:]+=self.f[i,i]
                delta[11][:,i,:,:,:,:]+=self.f[i,i]
                delta[12][i,:,:,:,:,:]+=self.f[i,i]
                delta[13][i,:,:,:,:,:]+=self.f[i,i]
                delta[14][i,:,:,:,:,:]+=self.f[i,i]
                delta[15][:,i,:,:,:,:]+=self.f[i,i]
                delta[15][:,:,i,:,:,:]+=self.f[i,i]
                delta[16][:,i,:,:,:,:]+=self.f[i,i]
                delta[16][:,:,i,:,:,:]+=self.f[i,i]
                delta[17][:,i,:,:,:,:]+=self.f[i,i]
                delta[17][:,:,i,:,:,:]+=self.f[i,i]
                delta[18][:,i,:,:,:,:]+=self.f[i,i]
                delta[18][:,:,i,:,:,:]+=self.f[i,i]
                delta[19][:,i,:,:,:,:]+=self.f[i,i]
                delta[19][:,:,i,:,:,:]+=self.f[i,i]
                delta[20][:,i,:,:,:,:]+=self.f[i,i]
                delta[21][:,i,:,:,:,:]+=self.f[i,i]
                delta[22][:,i,:,:,:,:]+=self.f[i,i]
                delta[23][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[23][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[23][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[23][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[24][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[24][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[24][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[24][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[25][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[25][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[25][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[25][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[26][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[26][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[26][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[26][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[27][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[27][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[27][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[27][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[28][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[28][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[28][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[28][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[29][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[29][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[29][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[30][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[30][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[30][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[31][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[31][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[31][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[32][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[32][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[32][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[33][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[33][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[33][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[34][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[34][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[34][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[35][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[35][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[36][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[36][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[37][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[37][:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[38][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[38][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[38][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[39][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[39][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[39][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[40][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[40][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[40][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[41][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[41][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[41][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[42][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[42][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[42][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[43][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[43][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[43][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[44][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[44][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[45][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[45][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[46][i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[46][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[47][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[47][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[48][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[48][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[49][:,:,i,:,:,:,:,:]+=self.f[i,i]
                delta[49][:,:,:,i,:,:,:,:]+=self.f[i,i]
                delta[50][i,:,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[50][:,i,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[50][:,:,i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[50][:,:,:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[51][i,:,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[51][:,i,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[51][:,:,i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[51][:,:,:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[52][i,:,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[52][:,i,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[52][:,:,i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[53][i,:,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[53][:,i,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[53][:,:,i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[53][:,:,:,i,:,:,:,:,:,:]+=self.f[i,i]
                delta[54][i,:,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[54][:,:,i,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[54][:,:,:,i,:,:,:,:,:,:]+=self.f[i,i]
            else:
                ii=i-s
                delta[7][:,:,ii,:,:,:]+=self.f[i,i]
                delta[8][:,:,ii,:,:,:]+=self.f[i,i]
                delta[9][:,:,ii,:,:,:]+=self.f[i,i]
                delta[10][:,:,ii,:,:,:]+=self.f[i,i]
                delta[11][:,:,ii,:,:,:]+=self.f[i,i]
                delta[12][:,ii,:,:,:,:]+=self.f[i,i]
                delta[12][:,:,ii,:,:,:]+=self.f[i,i]
                delta[13][:,ii,:,:,:,:]+=self.f[i,i]
                delta[13][:,:,ii,:,:,:]+=self.f[i,i]
                delta[14][:,ii,:,:,:,:]+=self.f[i,i]
                delta[14][:,:,ii,:,:,:]+=self.f[i,i]
                delta[15][ii,:,:,:,:,:]+=self.f[i,i]
                delta[16][ii,:,:,:,:,:]+=self.f[i,i]
                delta[17][ii,:,:,:,:,:]+=self.f[i,i]
                delta[18][ii,:,:,:,:,:]+=self.f[i,i]
                delta[19][ii,:,:,:,:,:]+=self.f[i,i]
                delta[20][ii,:,:,:,:,:]+=self.f[i,i]
                delta[20][:,:,ii,:,:,:]+=self.f[i,i]
                delta[21][ii,:,:,:,:,:]+=self.f[i,i]
                delta[21][:,:,ii,:,:,:]+=self.f[i,i]
                delta[22][ii,:,:,:,:,:]+=self.f[i,i]
                delta[22][:,:,ii,:,:,:]+=self.f[i,i]
                delta[29][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[30][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[31][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[32][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[33][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[34][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[35][:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[35][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[36][:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[36][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[37][:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[37][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[38][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[39][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[40][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[41][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[42][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[43][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[44][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[44][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[45][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[45][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[46][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[46][:,:,:,ii,:,:,:,:]+=self.f[i,i]
                delta[47][ii,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[47][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[48][ii,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[48][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[49][ii,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[49][:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[50][:,:,:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[51][:,:,:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[52][:,:,:,ii,:,:,:,:,:,:]+=self.f[i,i]
                delta[52][:,:,:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[53][:,:,:,:,ii,:,:,:,:,:]+=self.f[i,i]
                delta[54][:,ii,:,:,:,:,:,:,:,:]+=self.f[i,i]
                delta[54][:,:,:,:,ii,:,:,:,:,:]+=self.f[i,i]
        for a in range(v):
            na=n+a
            delta[0][:,a]-=self.f[na,na]
            delta[1][:,:,a,:]-=self.f[na,na]
            delta[1][:,:,:,a]-=self.f[na,na]
            if a<s:
                delta[2][:,:,:,a,:,:]-=self.f[na,na]
                delta[2][:,:,:,:,a,:]-=self.f[na,na]
                delta[2][:,:,:,:,:,a]-=self.f[na,na]
                delta[3][:,:,:,a,:,:]-=self.f[na,na]
                delta[3][:,:,:,:,a,:]-=self.f[na,na]
                delta[4][:,:,:,a,:,:]-=self.f[na,na]
                delta[5][:,:,:,:,a,:]-=self.f[na,na]
                delta[5][:,:,:,:,:,a]-=self.f[na,na]
                delta[6][:,:,:,:,a,:]-=self.f[na,na]
                delta[7][:,:,:,a,:,:]-=self.f[na,na]
                delta[7][:,:,:,:,a,:]-=self.f[na,na]
                delta[7][:,:,:,:,:,a]-=self.f[na,na]
                delta[8][:,:,:,a,:,:]-=self.f[na,na]
                delta[8][:,:,:,:,a,:]-=self.f[na,na]
                delta[9][:,:,:,a,:,:]-=self.f[na,na]
                delta[10][:,:,:,:,a,:]-=self.f[na,na]
                delta[10][:,:,:,:,:,a]-=self.f[na,na]
                delta[11][:,:,:,:,a,:]-=self.f[na,na]
                delta[12][:,:,:,a,:,:]-=self.f[na,na]
                delta[12][:,:,:,:,a,:]-=self.f[na,na]
                delta[12][:,:,:,:,:,a]-=self.f[na,na]
                delta[13][:,:,:,a,:,:]-=self.f[na,na]
                delta[13][:,:,:,:,a,:]-=self.f[na,na]
                delta[14][:,:,:,:,a,:]-=self.f[na,na]
                delta[14][:,:,:,:,:,a]-=self.f[na,na]
                delta[15][:,:,:,a,:,:]-=self.f[na,na]
                delta[15][:,:,:,:,a,:]-=self.f[na,na]
                delta[15][:,:,:,:,:,a]-=self.f[na,na]
                delta[16][:,:,:,a,:,:]-=self.f[na,na]
                delta[16][:,:,:,:,a,:]-=self.f[na,na]
                delta[17][:,:,:,a,:,:]-=self.f[na,na]
                delta[18][:,:,:,:,a,:]-=self.f[na,na]
                delta[18][:,:,:,:,:,a]-=self.f[na,na]
                delta[19][:,:,:,:,a,:]-=self.f[na,na]
                delta[20][:,:,:,a,:,:]-=self.f[na,na]
                delta[20][:,:,:,:,a,:]-=self.f[na,na]
                delta[20][:,:,:,:,:,a]-=self.f[na,na]
                delta[21][:,:,:,a,:,:]-=self.f[na,na]
                delta[21][:,:,:,:,a,:]-=self.f[na,na]
                delta[22][:,:,:,:,a,:]-=self.f[na,na]
                delta[22][:,:,:,:,:,a]-=self.f[na,na]
                delta[23][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[23][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[23][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[23][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[24][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[24][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[24][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[25][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[25][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[26][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[26][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[26][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[27][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[27][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[28][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[28][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[29][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[29][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[29][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[29][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[30][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[30][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[30][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[31][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[31][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[32][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[32][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[32][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[33][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[33][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[34][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[34][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[35][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[35][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[35][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[35][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[36][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[36][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[36][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[37][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[37][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[37][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[38][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[38][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[38][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[38][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[39][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[39][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[39][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[40][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[40][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[41][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[41][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[41][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[42][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[42][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[43][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[43][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[44][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[44][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[44][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[44][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[45][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[45][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[45][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[46][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[46][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[46][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[47][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[47][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[47][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[47][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[48][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[48][:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[48][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[49][:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[49][:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[49][:,:,:,:,:,:,:,a]-=self.f[na,na]
                delta[50][:,:,:,:,:,a,:,:,:,:]-=self.f[na,na]
                delta[50][:,:,:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[50][:,:,:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[50][:,:,:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[51][:,:,:,:,:,a,:,:,:,:]-=self.f[na,na]
                delta[51][:,:,:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[51][:,:,:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[52][:,:,:,:,:,a,:,:,:,:]-=self.f[na,na]
                delta[52][:,:,:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[52][:,:,:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[52][:,:,:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[53][:,:,:,:,:,a,:,:,:,:]-=self.f[na,na]
                delta[53][:,:,:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[53][:,:,:,:,:,:,:,:,a,:]-=self.f[na,na]
                delta[54][:,:,:,:,:,a,:,:,:,:]-=self.f[na,na]
                delta[54][:,:,:,:,:,:,a,:,:,:]-=self.f[na,na]
                delta[54][:,:,:,:,:,:,:,a,:,:]-=self.f[na,na]
                delta[54][:,:,:,:,:,:,:,:,a,:]-=self.f[na,na]
            else:
                aa=a-s
                delta[3][:,:,:,:,:,aa]-=self.f[na,na]
                delta[4][:,:,:,:,aa,:]-=self.f[na,na]
                delta[4][:,:,:,:,:,aa]-=self.f[na,na]
                delta[5][:,:,:,aa,:,:]-=self.f[na,na]
                delta[6][:,:,:,aa,:,:]-=self.f[na,na]
                delta[6][:,:,:,:,:,aa]-=self.f[na,na]
                delta[8][:,:,:,:,:,aa]-=self.f[na,na]
                delta[9][:,:,:,:,aa,:]-=self.f[na,na]
                delta[9][:,:,:,:,:,aa]-=self.f[na,na]
                delta[10][:,:,:,aa,:,:]-=self.f[na,na]
                delta[11][:,:,:,aa,:,:]-=self.f[na,na]
                delta[11][:,:,:,:,:,aa]-=self.f[na,na]
                delta[13][:,:,:,:,:,aa]-=self.f[na,na]
                delta[14][:,:,:,aa,:,:]-=self.f[na,na]
                delta[16][:,:,:,:,:,aa]-=self.f[na,na]
                delta[17][:,:,:,:,aa,:]-=self.f[na,na]
                delta[17][:,:,:,:,:,aa]-=self.f[na,na]
                delta[18][:,:,:,aa,:,:]-=self.f[na,na]
                delta[19][:,:,:,aa,:,:]-=self.f[na,na]
                delta[19][:,:,:,:,:,aa]-=self.f[na,na]
                delta[21][:,:,:,:,:,aa]-=self.f[na,na]
                delta[22][:,:,:,aa,:,:]-=self.f[na,na]
                delta[24][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[25][:,:,:,:,:,:,aa,:]-=self.f[na,na]
                delta[25][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[26][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[27][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[27][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[28][:,:,:,:,aa,:,:,:]-=self.f[na,na]
                delta[28][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[30][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[31][:,:,:,:,:,:,aa,:]-=self.f[na,na]
                delta[31][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[32][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[33][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[33][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[34][:,:,:,:,aa,:,:,:]-=self.f[na,na]
                delta[34][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[36][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[37][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[39][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[40][:,:,:,:,:,:,aa,:]-=self.f[na,na]
                delta[40][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[41][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[42][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[42][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[43][:,:,:,:,aa,:,:,:]-=self.f[na,na]
                delta[43][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[45][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[46][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[48][:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[49][:,:,:,:,:,aa,:,:]-=self.f[na,na]
                delta[50][:,:,:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[51][:,:,:,:,:,:,:,:,aa,:]-=self.f[na,na]
                delta[51][:,:,:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[52][:,:,:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[53][:,:,:,:,:,:,aa,:,:,:]-=self.f[na,na]
                delta[53][:,:,:,:,:,:,:,:,:,aa]-=self.f[na,na]
                delta[54][:,:,:,:,:,:,:,:,:,aa]-=self.f[na,na]
        return self.flattener(delta)

    def get_norms_and_maxs(self,resT):
        resT=np.abs(resT)
        
        norm1=np.sum(resT[:self.it0])
        norm2=np.sum(resT[self.it0:self.it1])
        norm3=np.sum(resT[self.it1:self.it22])
        norm4=np.sum(resT[self.it22:self.it49])
        norm5=np.sum(resT[self.it49:])
        
        max1=np.max(resT[:self.it0])
        max2=np.max(resT[self.it0:self.it1])
        max3=np.max(resT[self.it1:self.it22])
        max4=np.max(resT[self.it22:self.it49])
        max5=np.max(resT[self.it49:])
        
        return [norm1,norm2,norm3,norm4,norm5],[max1,max2,max3,max4,max5]
    
    def deleteprimary(self,T):
        s=self.s
        T[0][:s,:s]=0
        T[1][:s,:s,:s,:s]=0
        T[2][:,:,:,:,:,:]=0
        T[23][:,:,:,:,:,:,:,:]=0
        return T

    def summary(self):
        T=self.unflattener(self.T)
        T=self.flattener(self.deleteprimary(T))
        print('ASCC Energy: ',self.E)
        print('Largest T1 (non-primary): ',(T[:self.it0])[np.argmax(np.abs(T[:self.it0]))])
        print('Largest T2 (non-primary): ',(T[self.it0:self.it1])[np.argmax(np.abs(T[self.it0:self.it1]))])
        print('Largest T3 (non-primary): ',(T[self.it1:self.it22])[np.argmax(np.abs(T[self.it1:self.it22]))])
        print('Largest T4 (non-primary): ',(T[self.it22:self.it49])[np.argmax(np.abs(T[self.it22:self.it49]))])
        print('Largest T5 (non-primary): ',(T[self.it49:])[np.argmax(np.abs(T[self.it49:]))])
        print('T1 norm (non-primary): ',np.sum(np.abs(T[:self.it0])))
        print('T2 norm (non-primary): ',np.sum(np.abs(T[self.it0:self.it1])))
        print('T3 norm (non-primary): ',np.sum(np.abs(T[self.it1:self.it22])))
        print('T4 norm (non-primary): ',np.sum(np.abs(T[self.it22:self.it49])))
        print('T5 norm (non-primary): ',np.sum(np.abs(T[self.it49:])))
