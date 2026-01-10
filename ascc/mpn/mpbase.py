import ctypes
import numpy as np
import time
from ascc.tools import diis

class mpbase():
    def __init__(self,S1,f0,hams,nnto,refE,s0=0,convenergy=1e-7,convmaxres=1e-5,maxiter=200,diisstart=1,diishist=20,verbose=4,largestnum=20,frozeniters=0,exacterr=False,initT=None,oneshot=False,plascc=False):
        self.norb=len(f0)
        self.n=len(S1)
        self.v=self.norb-self.n
        self.f0=f0
        self.hams=hams
        self.refE=refE
        self.E=refE
        self.S1=S1
        self.s0=s0
        self.s=nnto

        self.converge=False
        self.convenergy=convenergy
        self.convmaxres=convmaxres
        self.maxiter=maxiter
        self.iteration=0
        self.frozeniters=frozeniters
        self.exacterr=exacterr

        self.diishist=diishist
        self.diis=diis(diishist)
        self.diisstart=diisstart

        self.largestnum=largestnum
        self.verbose=verbose
        self.deltas=self.deltas()

        self.T=initT

        self.oneshot=oneshot
    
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

    def update_T(self):
        raise RuntimeError()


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
            self.E,self.T,norms,maxs=self.update_T(update=True)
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
                    self.E,newT,_,_=self.update_T(update=True)
                    self.T=self.diis.run_diis(self.T,newT-self.T)
                else:
                    self.T=self.diis.run_diis(self.T)
            self.checkconverged(maxs)
            self.iteration+=1
        if self.iteration>=self.maxiter:
            raise RuntimeError('Out of iterations')

    def checkconverged(self,maxs):
        if abs(self.dE)<self.convenergy and max(maxs)<self.convmaxres:
            self.converge=True

    def passarraspointer(self,arr):
        return (ctypes.POINTER(ctypes.c_double) * len(arr))(*[i.ctypes.data_as(ctypes.POINTER(ctypes.c_double)) for i in arr])

    def passarrofarraspointer(self,arr):
        ret=[]
        for i in arr:
            ret.append(ctypes.cast(self.passarraspointer(i),ctypes.POINTER(ctypes.POINTER(ctypes.c_double))))
        ret=(ctypes.POINTER(ctypes.POINTER(ctypes.c_double)) * len(arr))(*ret)
        return ctypes.cast(ret,ctypes.POINTER(ctypes.POINTER(ctypes.POINTER(ctypes.c_double))))
