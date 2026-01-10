import pickle
import os

fpath=os.path.dirname(os.path.abspath(__file__))

def reorderaos(atom,basis,C,axes=[0],reverse=False):
    C=1.0*C
    if reverse:
        floopa=open(os.path.join(fpath,basis+'reversed.pickle'),'rb')
    else:
        floopa=open(os.path.join(fpath,basis+'.pickle'),'rb')
    basisdict=pickle.load(floopa)
    floopa.close()
    neworder=[]
    start=0
    for l in atom.split('\n'):
        if len(l)>1:
            a=l.split()[0]
            neworder+=[i+start for i in basisdict[a]]
            start=len(neworder)
    for a in axes:
        if a==0:
            C=C[neworder,:]
        elif a==1:
            C=C[:,neworder]
        else:
            raise ValueError('Bad axis, only able to do 2D matrix')
    return C
