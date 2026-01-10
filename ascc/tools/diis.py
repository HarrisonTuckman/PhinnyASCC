import tempfile
import numpy as np

class diis:
    def __init__(self,maxvec):
        self.maxvec = maxvec
        self.numvecs = 0
        self.cur=0
        self.B = np.zeros((maxvec+1,maxvec+1))
        self.B[0,1:] = 1
        self.B[1:,0] = 1
        self.rhs=np.zeros(maxvec+1)
        self.rhs[0]=1
        self.prev=None
        self.dir=tempfile.TemporaryDirectory(dir='.',prefix='tmpdiis')
        self.dirname=self.dir.name

    def adderr(self,err):
        np.save(self.dirname+'/err'+str(self.cur)+'.npy',err)

    def geterr(self,i):
        return np.load(self.dirname+'/err'+str(i)+'.npy')

    def addvec(self,x,doerr=True):
        np.save(self.dirname+'/vec'+str(self.cur)+'.npy',x)
        if self.numvecs<self.maxvec:
            self.numvecs+=1
        if doerr:
            err=x-self.prev
            self.adderr(err)
            return err

    def getvec(self,i):
        return np.load(self.dirname+'/vec'+str(i)+'.npy')

    def run_diis(self,x,xerr=None):
        if self.prev is None:
            self.prev=x
            return x
        if xerr is None:
            xerr=self.addvec(x)
        else:
            self.adderr(xerr)
            self.addvec(x,doerr=False)
        for i in range(self.numvecs):
            tmp=xerr.T@self.geterr(i)
            self.B[self.cur+1,i+1]=tmp
            self.B[i+1,self.cur+1]=tmp
        b=self.B[:self.numvecs+1,:self.numvecs+1]
        #w,v=np.linalg.eigh(b)
        #if np.any(abs(w)<1e-14):
        #    print('Warning: DIIS singular matrix')
        #    i=abs(w)>1e-14
        #    c=(v[:,i]/w[i]@(v[:,i].T@self.rhs[:self.numvecs+1]))[1:]
        #else:
        c=np.linalg.solve(b,self.rhs[:self.numvecs+1])[1:]
        newx=np.zeros_like(x)
        for i in range(self.numvecs):
            newx+=c[i]*self.getvec(i)
        self.cur+=1
        if self.cur==self.maxvec:
            self.cur=0
        self.prev=newx
        return newx