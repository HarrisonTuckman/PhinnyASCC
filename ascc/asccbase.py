import numpy as np
import ctypes
import time
from ascc.tools import diis

class asccbase():
    def __init__(self,S1,f,g,nnto,refE,s0=0,convenergy=1e-7,convmaxres=1e-5,maxiter=200,diisstart=1,diishist=20,verbose=4,largestnum=20,frozeniters=0,exacterr=False,initT=None,frozenres=None,plascc=False):
        self.norb=len(f)
        self.n=len(S1)
        self.v=self.norb-self.n
        self.f=f
        self.g=g
        self.ga=g-np.transpose(g,[0,1,3,2])
        self.refE=refE
        self.E=refE
        self.S1=S1
        self.s0=s0
        self.s=nnto
        self.plascc=plascc

        self.converge=False
        self.convenergy=convenergy
        self.convmaxres=convmaxres
        self.maxiter=maxiter
        self.iteration=0
        self.frozeniters=frozeniters
        self.frozenres=frozenres
        self.exacterr=exacterr

        self.diis=diis(diishist)
        self.diisstart=diisstart

        self.largestnum=largestnum
        self.verbose=verbose
        self.deltas=self.deltas()

        self.T=initT
    
        print('###################################\n')
        print('Input arguments for Coupled Cluster:\n')
        print('%-12s =' % 'convenergy',convenergy)
        print('%-12s =' % 'convmaxres',convmaxres)
        print('%-12s =' % 'maxiter',maxiter)
        print('%-12s =' % 'frozeniters',frozeniters)
        print('%-12s =' % 'diishist',diishist)
        print('%-12s =' % 'diisstart',diisstart)
        print('%-12s =' % 'exacterr',exacterr)
        print('%-12s =' % 'largestnum',largestnum)
        print('%-12s =' % 'verbose',verbose)
        if initT is not None:
            print('%-16s' % 'Got init guess')
        print('\n###################################')

    def energy(self,T1,T2):
        n=self.n
        self.prevE=self.E
        self.E=2*np.tensordot(self.f[:n,n:],T1,axes=([0,1],[0,1]))
        self.E+=np.tensordot(2*self.g[:n,:n,n:,n:]-np.transpose(self.g[:n,:n,n:,n:],[0,1,3,2]),T2,axes=([0,1,2,3],[0,1,2,3]))
        self.E+=self.refE
        self.dE=self.E-self.prevE
    
    def update_T(self,update=True):
        T=self.unflattener(self.T)
        oldT2=T[1]
        oldT1=T[0]
        Tau=oldT2+np.einsum('ia,jb->ijab',oldT1,oldT1)
        self.energy(oldT1,Tau)
        start=time.time()
        resT=self.calc_res(T)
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

    def flattener(self,T):
        raise RuntimeError()

    def unflattener(self,T):
        raise RuntimeError()

    def get_largest(self,arr,num=20):
        raise RuntimeError()

    def deltas(self):
        raise RuntimeError()

    def get_norms_and_maxs(self,resT):
        raise RuntimeError()
    
    def calc_res(self,T):
        raise RuntimeError()

    def deleteprimary(self,T):
        raise RuntimeError()

    def run(self):
        while not self.converge and self.iteration<self.maxiter:
            self.T,norms,maxs=self.update_T(update=True)
            if self.verbose>=1:
                print("Iteration: "+str(self.iteration)+" \t Energy: "+str(self.E)+" \t dE: "+str(self.dE),flush=True)
            if self.verbose>=2:
                for i in range(len(norms)):
                    print("Norm"+str(i+1)+": "+str(norms[i]),end='\t')
                print('')
                for i in range(len(maxs)):
                    print("MaxRes"+str(i+1)+": "+str(maxs[i]),end='\t')
                print('')
            if self.verbose>=3:
                self.get_largest(self.T,num=self.largestnum)
            if self.verbose>=5:
                if self.iteration>=self.diisstart:
                    print("Using DIIS")
                else:
                    print("No DIIS")
            if self.verbose>=1:
                print("",flush=True)
            if self.iteration>=self.diisstart:
                if self.exacterr:
                    newT,_,_=self.update_T(update=True)
                    self.T=self.diis.run_diis(self.T,newT-self.T)
                else:
                    self.T=self.diis.run_diis(self.T)
            self.checkconverged(maxs)
            self.iteration+=1

    def checkconverged(self,maxs):
        if abs(self.dE)<self.convenergy and max(maxs)<self.convmaxres:
            self.converge=True

    def passarraspointer(self,arr):
        return (ctypes.POINTER(ctypes.c_double) * len(arr))(*[i.ctypes.data_as(ctypes.POINTER(ctypes.c_double)) for i in arr])
