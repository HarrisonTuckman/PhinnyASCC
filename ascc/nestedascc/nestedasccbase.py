import numpy as np
import ctypes
import time
from ascc.tools import diis
from ascc.asccbase import asccbase

class nestedasccbase(asccbase):
    def __init__(self,S1,f,hams,nnto,refE,s0=0,convenergy=1e-7,convmaxres=1e-5,maxiter=200,diisstart=1,diishist=20,verbose=4,largestnum=20,frozeniters=0,exacterr=False,initT=[None,None],frozenres=None,oldjac=True,plascc=False):
        self.norb=len(f)
        self.n=len(S1)
        self.v=self.norb-self.n
        self.c=len(hams[0])
        self.u=len(hams[3][0])
        self.f=f
        self.hams=hams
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

        self.oldjac=oldjac
        self.largestnum=largestnum
        self.verbose=verbose
        self.deltas=self.deltas()

        self.T=initT[0]
        self.frozenT=initT[1]
    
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

