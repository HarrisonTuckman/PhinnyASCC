from ascc.ground1csf import ground1csf
from ascc.ground2csf import ground2csf
from ascc.ascc1csf import ascc1csf
from ascc.ascc2csf import ascc2csf
import numpy as np
from scipy import linalg
import time
from pyscf import gto, scf
    
def create_fg(s0,S1,moeis,mteis,enuc):
    #TODO this involved big matrix multiplications which I think can be broken down
    nocc=len(S1)
    nvir=len(S1[0])
    norb=nocc+nvir
    B=np.zeros([norb,norb])
    B[:nocc,nocc:]=(1-s0)*S1
    Bl=np.eye(norb)+B
    Br=np.eye(norb)-B
    newh=Bl@moeis@Br
    newg=np.einsum('pqrs,ip,jq,rk,sl->ijkl',mteis,Bl,Bl,Br,Br,optimize='optimal')

    newf=newh+2*np.trace(newg[:,:nocc,:,:nocc],axis1=1,axis2=3)-np.trace(newg[:,:nocc,:nocc,:],axis1=1,axis2=2)

    newrefE=enuc+2*np.trace(newh[:nocc,:nocc],axis1=0,axis2=1)+2*np.trace(np.trace(newg[:nocc,:nocc,:nocc,:nocc],axis1=0,axis2=2),axis1=0,axis2=1)-np.trace(np.trace(newg[:nocc,:nocc,:nocc,:nocc],axis1=0,axis2=3),axis1=0,axis2=1)

    return newf,newg,newrefE
    
def svd(Cin, tin, topthresh, doprint=True):
  nocc = tin.shape[0]
  nvir = tin.shape[1]
  ntoU, csv, ntoVT = np.linalg.svd(tin, full_matrices=True, compute_uv=True)
  if doprint:
    print("Singular Values:")
    print("")
    print("      value       ")
    print("  --------------  ")
  nnto = 0
  for i in range(nocc):
    if csv[i] > topthresh:
      nnto += 1
      if doprint:
        print(" %14.6e " % csv[i] )
    else:
      if doprint:
        print(" %14.6e " % csv[i] )
  if doprint:
    print("")
  nto_rotation_top = np.concatenate( [ntoU, np.zeros([nocc,nvir])], 1 )
  nto_rotation_bot = np.concatenate( [np.zeros([nvir,nocc]), ntoVT.T], 1 )
  nto_rotation = np.concatenate( [nto_rotation_top, nto_rotation_bot], 0 )
  C = Cin @ nto_rotation
  t = np.zeros_like(tin)
  for i in range(nocc):
    t[i,i] = csv[i]
  return nnto, C, t, csv

def run_ascc(atom,basis,C,S1,charge=0,unit='B',s0=0,nntothresh=2e-1,minnnto=1,runground=True,runexc=True,groundT=None,excT=None,augoeis=None,rhfC=None,plascc=False,gmatchC=None,ematchC=None,**kwargs):
    '''This function is called to execute the ASCC code

    Inputs:
        atom: Geometry in a pyscf style
        basis: String with the name of basis accepted by pyscf
        C: MO Coefficients for the excited state
        unit: 'A' or 'B' for angstrom or bohr
        s0: Controls initial Aufbau coefficient in excited state
        nntothresh: All singular values above this are considered important CSFs
        minnnto: Sets a minimum number of nntos if more than those assigned by nntothresh are desired
        convenergy: Energy difference convergence critereon for CC
        convmaxres: Max residual convergence critereon for CC
        maxiter: Maximum number of iterations for CC
        frozeniters: Iterations with frozen primary ampltiudes
        diishist: Number of vectors saved in DIIS history
        diisstart: Iteration which DIIS acceleration begins
        exacterr: True or False for exact error calculation for DIIS
        largestnum: Sets the number of amplitudes to print in CC calc
        verbose: Determines the amount of printout
        runground: True or False run ground calculation
        runexc: True or False run excited calculation
        groundT: Initial guess for ground calculation
        excT: Initial guess for excited calculation
        augoeis: Optional term to add to oeis (for instance, electric field)
    Returns:
        ground: ASCC class object which contains results of ground calculation
        exc: ASCC class object which contains results of excited calculation

    '''

    norb=len(C)
    nocc=len(S1)
    nvir=norb-nocc

    print('###################################\n')
    print('Input arguments for initialization:\n')
    print('%-12s = ' % 'atom',end='')
    i=0
    while i<len(atom) and atom[i]=='\n':
        i+=1
    while i<len(atom):
        if atom[i]!='\n':
            print(atom[i],end='')
        else:
            if i!=len(atom)-1:
                print('\n%-12s   ' % '',end='')
        i+=1
    print("")
    print('%-12s =' % 'basis',basis)
    print('%-12s =' % 'unit',unit)
    print('%-12s =' % 'nocc',nocc)
    print('%-12s =' % 'nvir',nvir)
    print('%-12s =' % 'norb',norb)
    print('%-12s =' % 's0',s0)
    print('%-12s =' % 'nntothresh',nntothresh)
    print('%-12s =' % 'minnnto',minnnto)
    print('%-12s =' % 'runground',runground)
    print('%-12s =' % 'runexc',runexc)
    print('\n###################################')



    nnto,C,S1,_=svd(C,S1,nntothresh)
    nnto=max(nnto,minnnto)
    print('ASCC will be run with '+str(nnto)+' primary CSFs')
    
    print('Calculating integrals and RHF... ',end='',flush=True)
    mol = gto.M(atom=atom, basis=basis,unit=unit,charge=charge,verbose=0)
    if runground and rhfC is None:
        mf = scf.RHF(mol).run()
        rhfC=mf.mo_coeff

    enuc=mol.energy_nuc()
    ovls=mol.intor("int1e_ovlp")
    oeis=mol.intor("int1e_kin")+mol.intor("int1e_nuc")
    if augoeis is not None:
        oeis+=augoeis
    #teis are in chemists notation
    teis=mol.intor("int2e")
    print('Done')

    
    for i in range(nnto,nocc):
        S1[i,i]=0
    norm=np.sqrt(2*np.sum(S1*S1)+s0**2)
    s0=s0/norm
    S1=S1/norm

    def matchgroundandexc(rhfC,C):
        # get the occ-occ RHF-ESMF MO overlaps again now that the ordering might have changed
        Soo = np.transpose(rhfC[:,:nocc]) @ ovls @ C[:,:nocc]

        # get the vir-vir RHF-ESMF MO overlaps again now that the ordering might have changed
        Svv = np.transpose(rhfC[:,nocc:]) @ ovls @ C[:,nocc:]

        # approximately reproduce the ESMF occupied orbitals as linear combinations of RHF orbitals
        esmf_occ_as_lc_of_rhf_occ = rhfC[:,:nocc] @ Soo

        # approximately reproduce the ESMF virtual orbitals as linear combinations of RHF orbitals
        esmf_vir_as_lc_of_rhf_vir = rhfC[:,nocc:] @ Svv

        # Orthogonalize the resulting linear combinations of RHF occupied orbitals, using Lowdin orthogonalization
        # so as to change them as little as possible.
        S_temp = esmf_occ_as_lc_of_rhf_occ.T @ ovls @ esmf_occ_as_lc_of_rhf_occ
        w, v = np.linalg.eigh(S_temp)
        S_neg_half = v @ np.diag( 1.0 / np.sqrt(w) ) @ v.T
        rhf_matched_occ = esmf_occ_as_lc_of_rhf_occ @ S_neg_half

        # Orthogonalize the resulting linear combinations of RHF virtual orbitals, using Lowdin orthogonalization
        # so as to change them as little as possible.
        S_temp = esmf_vir_as_lc_of_rhf_vir.T @ ovls @ esmf_vir_as_lc_of_rhf_vir
        w, v = np.linalg.eigh(S_temp)
        S_neg_half = v @ np.diag( 1.0 / np.sqrt(w) ) @ v.T
        rhf_matched_vir = esmf_vir_as_lc_of_rhf_vir @ S_neg_half

        # combine the matched occupied and virtual orbitals into a new set of RHF orbitals
        return np.concatenate([rhf_matched_occ, rhf_matched_vir], axis=1)

    def makemints(C,matchC=None): 
        #Determine the 1-e MO integrals
        moeis=np.tensordot(np.tensordot(oeis,C,axes=([0],[0])),C,axes=([0],[0])) 

        #Determine the 2-e MO integrals
        mteis=np.tensordot(np.tensordot(np.tensordot(np.tensordot(teis,C,axes=([0],[0])),C,axes=([1],[0])),C,axes=([0],[0])),C,axes=([0],[0]))

        f=moeis+2*np.trace(mteis[:,:nocc,:,:nocc],axis1=1,axis2=3)-np.trace(mteis[:,:nocc,:nocc,:],axis1=1,axis2=2)
        eigs,vecs=np.linalg.eigh(f[nnto:nocc,nnto:nocc])
        C[:,nnto:nocc]=np.tensordot(C[:,nnto:nocc],vecs,axes=([1],[0]))
        eigs,vecs=np.linalg.eigh(f[nocc+nnto:,nocc+nnto:])
        C[:,nocc+nnto:]=np.tensordot(C[:,nocc+nnto:],vecs,axes=([1],[0]))
        del f,eigs,vecs
        if matchC is not None:
            flipper=[C[:,i].T@ovls@matchC[:,i] for i in range(len(C))]
            for i in range(len(flipper)):
                if flipper[i]<0:
                    C[:,i]*=-1

        #Determine the 1-e MO integrals
        moeis=np.tensordot(np.tensordot(oeis,C,axes=([0],[0])),C,axes=([0],[0])) 

        #Determine the 2-e MO integrals
        mteis=np.tensordot(np.tensordot(np.tensordot(np.tensordot(teis,C,axes=([0],[0])),C,axes=([1],[0])),C,axes=([0],[0])),C,axes=([0],[0]))
        return moeis,mteis

    if runground:
        print('Preparing ground orbitals and integrals... ',end='',flush=True)
        rhfC=matchgroundandexc(rhfC,C)

        moeis,mteis=makemints(rhfC,gmatchC)
        if not runexc:
            del oeis,teis,C

        f,g,refE=create_fg(0,np.zeros_like(S1),moeis,mteis,enuc)
        del moeis,mteis
        print('Done')
       
        print('Beginning Ground State Calculation')
        if nnto==1:
            ground=ground1csf(np.zeros_like(S1),f,g,nnto,refE,s0=0,initT=groundT,plascc=plascc,**kwargs)
        elif nnto==2:
            ground=ground2csf(np.zeros_like(S1),f,g,nnto,refE,s0=0,initT=groundT,plascc=plascc,**kwargs)
        else:
            raise ValueError('Unable to run with nnto>2')
    else:
        ground=None
        rhfC=None

    if runexc:
        print('Preparing excited orbitals and integrals... ',end='',flush=True)
        moeis,mteis=makemints(C,ematchC)
        del oeis,teis
       
        f,g,refE=create_fg(s0,S1,moeis,mteis,enuc)
        del moeis,mteis
        print('Done')

        print('Beginning Excited State Calculation')
        if nnto==1:
            exc=ascc1csf(S1,f,g,nnto,refE,s0=s0,initT=excT,plascc=plascc,**kwargs)
        elif nnto==2:
            exc=ascc2csf(S1,f,g,nnto,refE,s0=s0,initT=excT,plascc=plascc,**kwargs)
        else:
            raise ValueError('Unable to run with nnto>2')
    else:
        exc=None
        C=None
    if not (ground is None or exc is None):
        print('Vertical Energy: ',27.2114*(exc.E-ground.E))
    return ground,exc,rhfC,C
