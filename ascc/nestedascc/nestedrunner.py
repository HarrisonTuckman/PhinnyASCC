import loadlibrary as ll
from ..mpn.zero.onecsf import mp01csf
from ..mpn.one.onecsf import mp11csf
from ..mpn.two.onecsf import mp21csf
from .ascc1csf import nestedascc1csf
from .ground1csf import nestedground1csf
from ..ascc1csf import ascc1csf
from ..ground1csf import ground1csf
from ..basis.reorderaos import reorderaos
import numpy as np
from numpy import ascontiguousarray as aca
from scipy import linalg
import time
from pyscf import gto, scf, lo, mp, cc
from copy import deepcopy as dc
import sgchol
import gc
import psutil
process = psutil.Process()
    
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

def run_nested_ascc(atom,basis,C,S1,charge=0,unit='B',s0=0,nntothresh=2e-1,minnnto=1,runground=True,runexc=True,groundT=None,excT=None,augoeis=None,rhfC=None,choltol=1e-7,frozenthresh=1e-2,setmem=1e9,groundmp2=False,plascc=False,**kwargs):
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
        augoeis: Optional term to add to oeis (for instance, electric field) Returns:
        ground: ASCC class object which contains results of ground calculation
        exc: ASCC class object which contains results of excited calculation

    '''
    ll.setmem(int(setmem))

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

    totstart=time.time()
    sectionstart=time.time()
    start=time.time()
    nnto,initC,S1,_=svd(C,S1,nntothresh)
    nnto=max(nnto,minnnto)
    print("Memory: ",process.memory_info().rss,flush=True)
    print('ASCC MP2 will be run with '+str(nnto)+' primary CSFs')
    if nnto>1:
        raise ValueError('Not ready for nnto>1')
    
    print('Calculating integrals and RHF... ',end='',flush=True)
    mol = gto.M(atom=atom, basis=basis,unit=unit,charge=charge,verbose=0)

    if runground and rhfC is None:
        mf = scf.RHF(mol).density_fit().run()
        rhfC=mf.mo_coeff
        del mf

    enuc=mol.energy_nuc()
    ovls=mol.intor("int1e_ovlp")
    oeis=mol.intor("int1e_kin")+mol.intor("int1e_nuc")
    if augoeis is not None:
        oeis+=augoeis
    localC=np.concatenate([initC[:,:nnto],lo.Boys(mol,initC[:,nnto:nocc]).kernel(),initC[:,nocc:nocc+nnto],lo.Boys(mol,initC[:,nocc+nnto:]).kernel()],axis=1)
    del mol
    gc.collect()

    def bohr2ang(atom):
        if unit=='A':
            return atom
        else:
            newatom=''
            count=0
            for a in atom.split():
                var=count%4
                if var==0:
                    newatom+=a
                elif var<=3:
                    newatom+=str(0.529177210903*float(a))
                if var==3:
                    newatom+='\n'
                else:
                    newatom+=' '
                count+=1
            return newatom

    newatom=bohr2ang(atom)
    sgchol.prepare_LJxy(basis,newatom,choltol)

    for i in range(nnto,nocc):
        S1[i,i]=0
    norm=np.sqrt(2*np.sum(S1*S1)+s0**2)
    s0=s0/norm
    S1=S1/norm

    print('Time on atomic integrals and RHF: ',time.time()-start);start=time.time()
    print("Memory: ",process.memory_info().rss,flush=True)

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

    def newfandref(C,occstart,occend,virstart,virend,S1,enuc,ground=False):
        nocc=len(S1)
        nvir=len(S1[0])
        norb=nocc+nvir
        virstart=virstart+nocc
        virend=virend+nocc
        converged=False
        counter=0
        dummyC=np.eye(nocc+nvir)
        while not converged and counter<3:
            J,K=sgchol.build_J_and_K(reorderaos(newatom,basis,C[:,:nocc]))
            J=reorderaos(newatom,basis,J,axes=[0,1],reverse=True)
            K=reorderaos(newatom,basis,K,axes=[0,1],reverse=True)
            print('finished J K build',flush=True)
            #codedict={
            #        "i":C[:,:nocc],
            #        "q":dummyC[:,:]
            #        }
            #J,K=sgchol.ao2mo_loc_and_o1(["qqii","qiiq"],codedict,"i")
            #J=np.trace(J,axis1=2,axis2=3)
            #K=np.trace(K,axis1=1,axis2=2)
            G=2*J-K
            aof=oeis+G
            f=C.T@aof@C
            allzero=True
            for i in range(occstart,occend):
                for j in range(i+1,occend):
                    if abs(f[i,j])>1e-7:
                        allzero=False
                        break
                if not allzero:
                    break
            if allzero:
                for i in range(virstart,virend):
                    for j in range(i+1,virend):
                        if abs(f[i,j])>1e-7:
                            allzero=False
                            break
                    if not allzero:
                        break
            if allzero:
                converged=True
            else:
                eigs,vecs=np.linalg.eigh(f[occstart:occend,occstart:occend])
                C[:,occstart:occend]=np.tensordot(C[:,occstart:occend],vecs,axes=([1],[0]))
                eigs,vecs=np.linalg.eigh(f[virstart:virend,virstart:virend])
                C[:,virstart:virend]=np.tensordot(C[:,virstart:virend],vecs,axes=([1],[0]))
                counter+=1
        print('Took '+str(counter)+' iterations to converge Fock')
        
        refE=enuc+2*np.trace(f[:nocc,:nocc])-np.trace((C[:,:nocc]).T@(G)@C[:,:nocc])

        f0=np.zeros([norb,norb])
        nnto=1
        if ground:
            for i in range(nocc):
                for j in range(nocc):
                    f0[i,j]=f[i,j]
            for a in range(nvir):
                aa=a+nocc
                for b in range(nvir):
                    bb=b+nocc
                    f0[aa,bb]=f[aa,bb]
        else:
            for i in range(nocc):
                for j in range(nocc):
                    if not (i!=j and (i<nnto or j<nnto)):
                        f0[i,j]=f[i,j]
            for a in range(nvir):
                aa=a+nocc
                for b in range(nvir):
                    bb=b+nocc
                    if not (a!=b and (a<nnto or b<nnto)):
                        f0[aa,bb]=f[aa,bb]
            for i in range(nocc):
                for a in range(nvir):
                    aa=a+nocc
                    f0[i,aa]=S1[i,a]*(f0[aa,aa]-f0[i,i])

        codedict={
            "h":aca(reorderaos(newatom,basis,C[:,:nnto])),
            "p":aca(reorderaos(newatom,basis,C[:,nocc:nocc+nnto])),
            "q":aca(reorderaos(newatom,basis,C[:,:]))
            }
        codes=["phqq","pqqh"]
        mteis1,mteis2=sgchol.ao2mo_loc_and_o1(codes,codedict,"h")

        Bl=np.eye(norb)
        Br=np.eye(norb)
        Br[:nocc,nocc:]=-S1
        Bl[:nocc,nocc:]=S1
        g2f=np.tensordot(2*mteis1-np.transpose(mteis2,[0,3,2,1]),S1[:nnto,:nnto],axes=([0,1],[1,0]))
        newf=Bl@(f+g2f)@Br

        newrefE=refE+np.tensordot((2*f+g2f)[nocc:nocc+nnto,:nnto],S1[:nnto,:nnto],axes=([1,0],[0,1]))

        return C,newf-f0,f0,newrefE

    def newgandga(codedict,gcodes,gacodes,loc):
        newgacodes=[]
        newgainds=[]
        index=-1
        for ga in gacodes:
            cur=[]
            if ga in gcodes:
                cur.append(gcodes.index(ga))
            else:
                cur.append(index)
                newgacodes.append(ga)
                index-=1
            swap=ga[0]+ga[1]+ga[3]+ga[2]
            if swap in gcodes:
                cur.append(gcodes.index(swap))
            elif swap in newgacodes:
                cur.append(-newgacodes.index(swap)-1)
            else:
                cur.append(index)
                newgacodes.append(swap)
                index-=1
            newgainds.append(cur)
        chemgcodes=[g[0]+g[2]+g[1]+g[3] for g in gcodes]
        chemgacodes=[g[0]+g[2]+g[1]+g[3] for g in newgacodes]
        if len(gcodes)!=0:
            chemgham=sgchol.ao2mo_loc_and_o1(chemgcodes,codedict,loc)
        else:
            chemgham=[]
        if len(newgacodes)!=0:
            chemgaham=sgchol.ao2mo_loc_and_o1(chemgacodes,codedict,loc)
        else:
            chemgaham=[]
        gham=[np.transpose(g,[0,2,1,3]) for g in chemgham]
        gaham=[]
        for cur in newgainds:
            if cur[0]>=0:
                left=gham[cur[0]]
            else:
                left=np.transpose(chemgaham[-1*(cur[0]+1)],[0,2,1,3])
            if cur[1]>=0:
                right=np.transpose(gham[cur[1]],[0,1,3,2])
            else:
                right=np.transpose(chemgaham[-1*(cur[1]+1)],[0,2,3,1])
            gaham.append(left-right)
        return [aca(g) for g in gham],[aca(g) for g in gaham]

    def leftandrightC(C,S1):
        Bl=np.eye(norb)
        Br=np.eye(norb)
        Br[:nocc,nocc:]=-S1
        Bl[:nocc,nocc:]=S1
        lC=C@Bl.T
        rC=C@Br
        return lC,rC

    print('Preparing ground fock operator... ',flush=True)
    if groundmp2:
        rhfC,groundf1,groundf0,groundrefE=newfandref(rhfC,0,nocc,0,nvir,np.zeros_like(S1),enuc,ground=True)
    else:
        rhfC=matchgroundandexc(rhfC,initC)
        rhfC,groundf1,groundf0,groundrefE=newfandref(rhfC,nnto,nocc,nnto,nvir,np.zeros_like(S1),enuc,ground=False)
    print('Time on ground fock operator: ',time.time()-start);start=time.time()
   
    p=nocc+nnto
    codedict={
            "h":reorderaos(newatom,basis,rhfC[:,:nnto]),
            "p":reorderaos(newatom,basis,rhfC[:,nocc:p]),
            "U":reorderaos(newatom,basis,rhfC[:,p:]),
            "c":reorderaos(newatom,basis,rhfC[:,nnto:nocc])
            }
    ground=[]
    print('Preparing MP0 integrals... ',flush=True)
    hams=[aca(groundf0[:nnto,:nnto]),aca(groundf0[:nnto,nocc:p]),aca(groundf0[nocc:p,:nnto]),aca(groundf0[nocc:p,nocc:p])]
    print('Time on MP0 integrals: ',time.time()-start);start=time.time()
    print('Beginning MP0 Calculation... ',flush=True)
    ground.append(mp01csf(np.zeros_like(S1),groundf0,hams,nnto,groundrefE,s0=0,initT=groundT,**kwargs))
    del hams
    print('Time on MP0 Calculation: ',time.time()-start);start=time.time()
    print('Preparing MP1 integrals... ',flush=True)
    fhams1=[aca(groundf1[:nnto,:nnto]),aca(groundf1[:nnto,nocc:p]),aca(groundf1[nocc:p,:nnto]),aca(groundf1[nocc:p,nocc:p])]
    fhams2=[aca(groundf0[:nnto,nocc:p]),aca(groundf0[:nnto,:nnto]),aca(groundf0[nocc:p,nocc:p])]
    gcodes=["hhhh","hhhp","hhph","hhpp","hphh","hphp","hpph","hppp","phhp","phph","phpp","pphh","pphp","pppp"]
    gacodes=["phhp"]
    ghams,gahams=newgandga(codedict,gcodes,gacodes,"h")
    hams=fhams1+gahams+ghams+fhams2
    del fhams1,fhams2,ghams,gahams
    print('Time on MP1 integrals: ',time.time()-start);start=time.time()
    print('Beginning MP1 Calculation... ',flush=True)
    ground.append(mp11csf(ground,np.zeros_like(S1),groundf0,hams,nnto,0,s0=0,initT=groundT,**kwargs))
    del hams
    print('Time on MP1 Calculation: ',time.time()-start);start=time.time()
    print('Preparing MP2 integrals... ',flush=True)
    gcodes=[["ccUU","hhcc","hhcp","hhhc","hhpc","hpcc","hpch","hpcp","hphc","hppc","hUcc","hUch","hUcp","hUhc","hUhh","hUhp","hUpc","hUph","hUpp","phcp","phpc","ppcc","ppcp","pphc","pUcc","pUcp","pUhc","pUhh","pUhp","pUpp","Uhcp","Uhhp","Uhpc","Uhpp","Upcp","Uphc","Uphp","Uppp","UUcp","UUhc","UUhh","UUhp","UUpp"],["cchh","cchp","ccph","ccpp","ccUh","ccUp","chhh","chhp","chhU","chph","chpp","chpU","chUh","chUp","chUU","cphh","cphp","cphU","cpph","cppp","cppU","cpUh","cpUp","hchh","hchp","hchU","hcph","hcpp","hcpU","hcUh","hcUp","hcUU","hhhh","hhhp","hhhU","hhph","hhpp","hhpU","hhUh","hhUp","hhUU","hphh","hphp","hphU","hpph","hppp","hppU","hpUp","hpUU","pchp","pchU","pcph","pcpp","pcpU","pcUh","pcUp","pcUU","phhp","phhU","phph","phpp","phpU","phUh","phUp","phUU","pphp","pphU","pppp","pppU","ppUp","ppUU"],["ccpU"]]
    gacodes=[["hUcc","hUcp","hUhc","phcp","pUcp","Uhcp","Uhhp","UUcp"],["ccpU","ccUh","ccUp","chhp","chhU","chpU","chUp","hchp","hchU","hcpU","hcUh","hcUp","hcUU","pchp","pchU","pcpU","pcUp","pcUU","phhp","phhU","phpU","phUp"],["ccUU"]]
    ghams=[]
    gahams=[]
    for i in range(len(gcodes)):
        tempg,tempga=newgandga(codedict,gcodes[i],gacodes[i],"h")
        ghams.append(tempg)
        gahams.append(tempga)
    del tempg,tempga
    fhams=[[aca(groundf1[:nnto,nnto:nocc]),aca(groundf1[nocc:p,nnto:nocc]),aca(groundf1[p:,nnto:nocc]),aca(groundf1[p:,:nnto]),aca(groundf1[p:,nocc:p])],[aca(groundf0[:nnto,nocc:p]),aca(groundf1[nnto:nocc,:nnto]),aca(groundf1[nnto:nocc,nocc:p]),aca(groundf1[nnto:nocc,p:]),aca(groundf1[:nnto,:nnto]),aca(groundf1[:nnto,nocc:p]),aca(groundf1[:nnto,p:]),aca(groundf1[nocc:p,nocc:p]),aca(groundf1[nocc:p,p:])],[aca(groundf0[nnto:nocc,nnto:nocc]),aca(groundf0[:nnto,:nnto]),aca(groundf0[nocc:p,nocc:p]),aca(groundf0[p:,p:])]]
    hams=fhams[0]+gahams[0]+ghams[0]+fhams[1]+gahams[1]+ghams[1]+gahams[2]+ghams[2]+fhams[2]
    del fhams,ghams,gahams
    print('Time on MP2 integrals: ',time.time()-start);start=time.time()
    print('Beginning MP2 Calculation... ',flush=True)
    ground.append(mp21csf(ground,np.zeros_like(S1),groundf0,hams,nnto,0,s0=0,initT=groundT,oneshot=True,**kwargs))
    del hams
    groundE=ground[0].refE
    for i in range(len(ground)):
        groundE+=ground[i].E
    groundf=groundf0+groundf1
    groundT=ground[2].T
    groundT[0]=ground[0].T[0]+ground[1].T[0]
    groundT[nocc*nvir]=ground[0].T[1]+ground[1].T[1]
    del ground
    gc.collect()
    print('Time on MP2 Calculation: ',time.time()-start);start=time.time()
    print("Memory: ",process.memory_info().rss,flush=True)

    print('Preparing excited Fock operator... ',flush=True)
    C,f1,f0,refE=newfandref(initC,nnto,nocc,nnto,nvir,S1,enuc)
    print('Time on excited Fock operator: ',time.time()-start);start=time.time()

    p=nocc+nnto
    lC,rC=leftandrightC(C,S1)
    codedict={
            "h":reorderaos(newatom,basis,rC[:,:nnto]),
            "p":reorderaos(newatom,basis,rC[:,nocc:p]),
            "U":reorderaos(newatom,basis,rC[:,p:]),
            "c":reorderaos(newatom,basis,rC[:,nnto:nocc]),
            "g":reorderaos(newatom,basis,lC[:,:nnto]),
            "q":reorderaos(newatom,basis,lC[:,nocc:p]),
            "R":reorderaos(newatom,basis,lC[:,p:]),
            "m":reorderaos(newatom,basis,lC[:,nnto:nocc])
            }
    exc=[]
    print('Preparing ASPT0 integrals... ',flush=True)
    hams=[aca(f0[:nnto,:nnto]),aca(f0[:nnto,nocc:p]),aca(f0[nocc:p,:nnto]),aca(f0[nocc:p,nocc:p])]
    print('Time on ASPT0 integrals: ',time.time()-start);start=time.time()
    print('Beginning ASPT0 Calculation... ',flush=True)
    exc.append(mp01csf(S1,f0,hams,nnto,refE,s0=s0,initT=excT,**kwargs))
    del hams
    print('Time on ASPT0 Calculation: ',time.time()-start);start=time.time()
    print('Preparing ASPT1 integrals... ',flush=True)
    fhams1=[aca(f1[:nnto,:nnto]),aca(f1[:nnto,nocc:p]),aca(f1[nocc:p,:nnto]),aca(f1[nocc:p,nocc:p])]
    fhams2=[aca(f0[:nnto,nocc:p]),aca(f0[:nnto,:nnto]),aca(f0[nocc:p,nocc:p])]
    gcodes=["gghh","gghp","ggph","ggpp","gqhh","gqhp","gqph","gqpp","qghp","qgph","qgpp","qqhh","qqhp","qqpp"]
    gacodes=["qghp"]
    ghams,gahams=newgandga(codedict,gcodes,gacodes,"h")
    hams=fhams1+gahams+ghams+fhams2
    del fhams1,fhams2,ghams,gahams
    print('Time on ASPT1 integrals: ',time.time()-start);start=time.time()
    print('Beginning ASPT1 Calculation... ',flush=True)
    exc.append(mp11csf(exc,S1,f0,hams,nnto,0,s0=s0,initT=excT,**kwargs))
    del hams
    print('Time on ASPT1 Calculation: ',time.time()-start);start=time.time()
    print('Preparing ASPT2 integrals... ',flush=True)
    gcodes=[["mmUU","ggcc","ggcp","gghc","ggpc","gqcc","gqch","gqcp","gqhc","gqpc","gRcc","gRch","gRcp","gRhc","gRhh","gRhp","gRpc","gRph","gRpp","qgcp","qgpc","qqcc","qqcp","qqhc","qRcc","qRcp","qRhc","qRhh","qRhp","qRpp","Rgcp","Rghp","Rgpc","Rgpp","Rqcp","Rqhc","Rqhp","Rqpp","RRcp","RRhc","RRhh","RRhp","RRpp"],["mmhh","mmhp","mmph","mmpp","mmUh","mmUp","mghh","mghp","mghU","mgph","mgpp","mgpU","mgUh","mgUp","mgUU","mqhh","mqhp","mqhU","mqph","mqpp","mqpU","mqUh","mqUp","gmhh","gmhp","gmhU","gmph","gmpp","gmpU","gmUh","gmUp","gmUU","gghh","gghp","gghU","ggph","ggpp","ggpU","ggUh","ggUp","ggUU","gqhh","gqhp","gqhU","gqph","gqpp","gqpU","gqUp","gqUU","qmhp","qmhU","qmph","qmpp","qmpU","qmUh","qmUp","qmUU","qghp","qghU","qgph","qgpp","qgpU","qgUh","qgUp","qgUU","qqhp","qqhU","qqpp","qqpU","qqUp","qqUU"],["mmpU"]]
    gacodes=[["gRcc","gRcp","gRhc","qgcp","qRcp","Rgcp","Rghp","RRcp"],["mmpU","mmUh","mmUp","mghp","mghU","mgpU","mgUp","gmhp","gmhU","gmpU","gmUh","gmUp","gmUU","qmhp","qmhU","qmpU","qmUp","qmUU","qghp","qghU","qgpU","qgUp"],["mmUU"]]
    ghams=[]
    gahams=[]
    for i in range(len(gcodes)):
        tempg,tempga=newgandga(codedict,gcodes[i],gacodes[i],"h")
        ghams.append(tempg)
        gahams.append(tempga)
    del tempg,tempga
    fhams=[[aca(f1[:nnto,nnto:nocc]),aca(f1[nocc:p,nnto:nocc]),aca(f1[p:,nnto:nocc]),aca(f1[p:,:nnto]),aca(f1[p:,nocc:p])],[aca(f0[:nnto,nocc:p]),aca(f1[nnto:nocc,:nnto]),aca(f1[nnto:nocc,nocc:p]),aca(f1[nnto:nocc,p:]),aca(f1[:nnto,:nnto]),aca(f1[:nnto,nocc:p]),aca(f1[:nnto,p:]),aca(f1[nocc:p,nocc:p]),aca(f1[nocc:p,p:])],[aca(f0[nnto:nocc,nnto:nocc]),aca(f0[:nnto,:nnto]),aca(f0[nocc:p,nocc:p]),aca(f0[p:,p:])]]
    hams=fhams[0]+gahams[0]+ghams[0]+fhams[1]+gahams[1]+ghams[1]+gahams[2]+ghams[2]+fhams[2]
    del fhams,ghams,gahams
    print('Time on ASPT2 integrals: ',time.time()-start);start=time.time()
    print('Beginning ASPT2 Calculation... ',flush=True)
    exc.append(mp21csf(exc,S1,f0,hams,nnto,0,s0=s0,initT=excT,oneshot=True,**kwargs))
    del hams
    print('Time on ASPT2 Calculation: ',time.time()-start);start=time.time()
    excE=exc[0].refE
    for i in range(len(exc)):
        excE+=exc[i].E
    print('Vertical Energy Order '+str(i)+': ',27.2114*(excE-groundE),flush=True)
    f=f0+f1
    excT=exc[2].T
    excT[0]+=exc[0].T[0]+exc[1].T[0]
    excT[nocc*nvir]+=exc[0].T[1]+exc[1].T[1]
    del exc
    gc.collect()
    print('Time on total perturbation theory calculation: ',time.time()-sectionstart);sectionstart=time.time()
    print("Memory: ",process.memory_info().rss,flush=True)
    def condense(T):
        s=nnto
        t1=np.zeros([nocc,nvir])
        t2=np.zeros([nocc,nocc,nvir,nvir])
        t1[:s,:s]=T[0]
        t1[:s,s:]=T[1]
        t1[s:,:s]=T[2]
        t1[s:,s:]=T[3]
        t2[:s,:s,:s,:s]=T[4]
        t2[s:,:s,s:,:s]=np.transpose(T[11],[1,0,3,2])
        t2[s:,:s,s:,s:]=np.transpose(T[13],[1,0,3,2])
        t2[s:,s:,:s,:s]=T[5]
        t2[s:,s:,:s,s:]=T[6]
        t2[s:,s:,s:,:s]=np.transpose(T[6],[1,0,3,2])
        t2[s:,s:,s:,s:]=T[7]
        t2[:s,:s,:s,s:]=T[8]
        t2[:s,:s,s:,:s]=np.transpose(T[8],[1,0,3,2])
        t2[:s,:s,s:,s:]=T[9]
        t2[:s,s:,:s,:s]=T[10]
        t2[:s,s:,:s,s:]=T[11]
        t2[:s,s:,s:,:s]=T[12]
        t2[:s,s:,s:,s:]=T[13]
        t2[s:,:s,:s,:s]=np.transpose(T[10],[1,0,3,2])
        t2[s:,:s,:s,s:]=np.transpose(T[12],[1,0,3,2])
        return [t1,t2]
    def uncondense(Tin):
        s=nnto;n=nocc;v=nvir;u=v-s;c=n-s
        T=[np.zeros([s,s]),np.zeros([s,u]),np.zeros([c,s]),np.zeros([c,u]),np.zeros([s,s,s,s]),np.zeros([c,c,s,s]),np.zeros([c,c,s,u]),np.zeros([c,c,u,u]),np.zeros([s,s,s,u]),np.zeros([s,s,u,u]),np.zeros([s,c,s,s]),np.zeros([s,c,s,u]),np.zeros([s,c,u,s]),np.zeros([s,c,u,u]),np.zeros([s,s,c,s,s,u]),np.zeros([s,s,c,s,u,u]),np.zeros([s,s,c,u,s,u]),np.zeros([s,c,c,s,s,u]),np.zeros([c,s,c,s,s,u])]
        t1=Tin[0]
        t2=Tin[1]
        T[0]=t1[:s,:s]
        T[1]=t1[:s,s:]
        T[2]=t1[s:,:s]
        T[3]=t1[s:,s:]
        T[4]=t2[:s,:s,:s,:s]
        T[5]=t2[s:,s:,:s,:s]
        T[6]=t2[s:,s:,:s,s:]
        T[7]=t2[s:,s:,s:,s:]
        T[8]=t2[:s,:s,:s,s:]
        T[9]=t2[:s,:s,s:,s:]
        T[10]=t2[:s,s:,:s,:s]
        T[11]=t2[:s,s:,:s,s:]
        T[12]=t2[:s,s:,s:,:s]
        T[13]=t2[:s,s:,s:,s:]
        return T
    def determinefrozenorbs(gt,et,gfia,ggijab,efia,egijab,thresh):
        thresh=thresh/27.2114
        occs=[0 for i in range(nocc)]
        virs=[0 for i in range(nvir)]
        occlist=[]
        virlist=[]
        diff=2*(np.multiply(efia,et[0])-np.multiply(gfia,gt[0]))
        for i in range(nocc):
            occs[i]+=np.sum(diff[i,:])
        for a in range(nvir):
            virs[a]+=np.sum(diff[:,a])
        diff=np.multiply(egijab,2*et[1]-np.transpose(et[1],[0,1,3,2]))-np.multiply(ggijab,2*gt[1]-np.transpose(gt[1],[0,1,3,2]))
        for i in range(nocc):
            occs[i]+=np.sum(diff[i,:,:,:])
        for a in range(nvir):
            virs[a]+=np.sum(diff[:,:,a,:])
        diff=2*np.multiply(2*egijab[:nnto,:,:nnto,:]-np.transpose(egijab[:nnto,:,:,:nnto],[0,1,3,2]),np.einsum('ia,jb->ijab',et[0][:nnto,:nnto],et[0]))
        diff[:nnto,:nnto,:nnto,:nnto]/=2
        for i in range(nocc):
            occs[i]+=np.sum(diff[:,i,:,:])
        for a in range(nvir):
            virs[a]+=np.sum(diff[:,:,:,a])
        occs=[[occs[i],i] for i in range(len(occs))]
        occs.sort(key=lambda x : abs(x[0]))
        virs=[[virs[i],i] for i in range(len(virs))]
        virs.sort(key=lambda x : abs(x[0]))
        print(occs)
        print(virs)
        occind=0
        virind=0
        tot=0
        for i in range(len(occs)+len(virs)):
            if occind==len(occs):
                tryocc=False
            elif virind==len(virs):
                tryocc=True
            else:
                if abs(occs[occind][0])<abs(virs[virind][0]):
                    tryocc=True
                else:
                    tryocc=False
            if tryocc:
                if abs(occs[occind][0])<thresh:
                    tot+=abs(occs[occind][0])
                    occlist.append(occs[occind][1])
                occind+=1
            else:
                if abs(virs[virind][0])<thresh:
                    tot+=abs(virs[virind][0])
                    virlist.append(virs[virind][1])
                virind+=1
            print(tot)
        occlist.sort()
        virlist.sort()
        print("Number of frozen occupieds: ",len(occlist))
        print("Number of frozen virtuals: ",len(virlist))
        if len(occlist)==0:
            print("No frozen occupied orbitals")
        else:
            print("Frozen occupied orbitals: "+str(occlist))
        if len(virlist)==0:
            print("No frozen virtual orbitals")
        else:
            print("Frozen virtual orbitals: "+str(virlist))
        return occlist,virlist
    def rotateampsnot3(Tin,oldC,newC,occend,virend):
        occrot=np.transpose(newC[:,:occend])@ovls@oldC[:,:occend]
        virrot=np.transpose(newC[:,nocc:nocc+virend])@ovls@oldC[:,nocc:nocc+virend]
        T=condense(Tin)
        T[0][:occend,:]=np.tensordot(occrot,T[0][:occend,:],axes=([1],[0]))
        T[0][:,:virend]=np.transpose(np.tensordot(virrot,T[0][:,:virend],axes=([1],[1])),[1,0])
        T[1][:occend,:,:,:]=np.tensordot(occrot,T[1][:occend,:,:,:],axes=([1],[0]))
        T[1][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[1][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[1][:,:,:virend,:]=np.transpose(np.tensordot(virrot,T[1][:,:,:virend,:],axes=([1],[2])),[1,2,0,3])
        T[1][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[1][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        return uncondense(T)
    def rotateampsnohp(T,oldC,newC,occend,virend):
        occrot=np.transpose(newC[:,nnto:occend])@ovls@oldC[:,nnto:occend]
        virrot=np.transpose(newC[:,nocc+nnto:nocc+virend])@ovls@oldC[:,nocc+nnto:nocc+virend]
        occend-=nnto
        virend-=nnto
        T[1][:,:virend]=np.transpose(np.tensordot(virrot,T[1][:,:virend],axes=([1],[1])),[1,0])
        T[2][:occend,:]=np.tensordot(occrot,T[2][:occend,:],axes=([1],[0]))
        T[3][:occend,:]=np.tensordot(occrot,T[3][:occend,:],axes=([1],[0]))
        T[3][:,:virend]=np.transpose(np.tensordot(virrot,T[3][:,:virend],axes=([1],[1])),[1,0])
        T[5][:occend,:,:,:]=np.tensordot(occrot,T[5][:occend,:,:,:],axes=([1],[0]))
        T[5][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[5][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[6][:occend,:,:,:]=np.tensordot(occrot,T[6][:occend,:,:,:],axes=([1],[0]))
        T[6][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[6][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[6][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[6][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        T[7][:occend,:,:,:]=np.tensordot(occrot,T[7][:occend,:,:,:],axes=([1],[0]))
        T[7][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[7][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[7][:,:,:virend,:]=np.transpose(np.tensordot(virrot,T[7][:,:,:virend,:],axes=([1],[2])),[1,2,0,3])
        T[7][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[7][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        T[8][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[8][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        T[9][:,:,:virend,:]=np.transpose(np.tensordot(virrot,T[9][:,:,:virend,:],axes=([1],[2])),[1,2,0,3])
        T[9][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[9][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        T[10][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[10][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[11][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[11][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[11][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[11][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        T[12][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[12][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[12][:,:,:virend,:]=np.transpose(np.tensordot(virrot,T[12][:,:,:virend,:],axes=([1],[2])),[1,2,0,3])
        T[13][:,:occend,:,:]=np.transpose(np.tensordot(occrot,T[13][:,:occend,:,:],axes=([1],[1])),[1,0,2,3])
        T[13][:,:,:virend,:]=np.transpose(np.tensordot(virrot,T[13][:,:,:virend,:],axes=([1],[2])),[1,2,0,3])
        T[13][:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[13][:,:,:,:virend],axes=([1],[3])),[1,2,3,0])
        T[14][:,:,:occend,:,:,:]=np.transpose(np.tensordot(occrot,T[14][:,:,:occend,:,:,:],axes=([1],[2])),[1,2,0,3,4,5])
        T[14][:,:,:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[14][:,:,:,:,:,:virend],axes=([1],[5])),[1,2,3,4,5,0])
        T[15][:,:,:occend,:,:,:]=np.transpose(np.tensordot(occrot,T[15][:,:,:occend,:,:,:],axes=([1],[2])),[1,2,0,3,4,5])
        T[15][:,:,:,:,:virend,:]=np.transpose(np.tensordot(virrot,T[15][:,:,:,:,:virend,:],axes=([1],[4])),[1,2,3,4,0,5])
        T[15][:,:,:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[15][:,:,:,:,:,:virend],axes=([1],[5])),[1,2,3,4,5,0])
        T[16][:,:,:occend,:,:,:]=np.transpose(np.tensordot(occrot,T[16][:,:,:occend,:,:,:],axes=([1],[2])),[1,2,0,3,4,5])
        T[16][:,:,:,:virend,:,:]=np.transpose(np.tensordot(virrot,T[16][:,:,:,:virend,:,:],axes=([1],[3])),[1,2,3,0,4,5])
        T[16][:,:,:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[16][:,:,:,:,:,:virend],axes=([1],[5])),[1,2,3,4,5,0])
        T[17][:,:occend,:,:,:,:]=np.transpose(np.tensordot(occrot,T[17][:,:occend,:,:,:,:],axes=([1],[1])),[1,0,2,3,4,5])
        T[17][:,:,:occend,:,:,:]=np.transpose(np.tensordot(occrot,T[17][:,:,:occend,:,:,:],axes=([1],[2])),[1,2,0,3,4,5])
        T[17][:,:,:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[17][:,:,:,:,:,:virend],axes=([1],[5])),[1,2,3,4,5,0])
        T[18][:occend,:,:,:,:,:]=np.tensordot(occrot,T[18][:occend,:,:,:,:,:],axes=([1],[0]))
        T[18][:,:,:occend,:,:,:]=np.transpose(np.tensordot(occrot,T[18][:,:,:occend,:,:,:],axes=([1],[2])),[1,2,0,3,4,5])
        T[18][:,:,:,:,:,:virend]=np.transpose(np.tensordot(virrot,T[18][:,:,:,:,:,:virend],axes=([1],[5])),[1,2,3,4,5,0])
        return T
    def swapamporder(T,occorder,virorder,exc=False):
        occorder=[i-nnto for i in occorder[nnto:]]
        virorder=[i-nnto for i in virorder[nnto:]]
        T[1]=T[1][:,virorder]
        T[2]=T[2][occorder,:]
        T[3]=T[3][occorder,:]
        T[3]=T[3][:,virorder]
        T[5]=T[5][occorder,:,:,:]
        T[5]=T[5][:,occorder,:,:]
        T[6]=T[6][occorder,:,:,:]
        T[6]=T[6][:,occorder,:,:]
        T[6]=T[6][:,:,:,virorder]
        T[7]=T[7][occorder,:,:,:]
        T[7]=T[7][:,occorder,:,:]
        T[7]=T[7][:,:,virorder,:]
        T[7]=T[7][:,:,:,virorder]
        T[8]=T[8][:,:,:,virorder]
        T[9]=T[9][:,:,virorder,:]
        T[9]=T[9][:,:,:,virorder]
        T[10]=T[10][:,occorder,:,:]
        T[11]=T[11][:,occorder,:,:]
        T[11]=T[11][:,:,:,virorder]
        T[12]=T[12][:,occorder,:,:]
        T[12]=T[12][:,:,virorder,:]
        T[13]=T[13][:,occorder,:,:]
        T[13]=T[13][:,:,virorder,:]
        T[13]=T[13][:,:,:,virorder]
        if exc:
            T[14]=T[14][:,:,occorder,:,:,:]
            T[14]=T[14][:,:,:,:,:,virorder]
            T[15]=T[15][:,:,occorder,:,:,:]
            T[15]=T[15][:,:,:,:,virorder,:]
            T[15]=T[15][:,:,:,:,:,virorder]
            T[16]=T[16][:,:,occorder,:,:,:]
            T[16]=T[16][:,:,:,virorder,:,:]
            T[16]=T[16][:,:,:,:,:,virorder]
            T[17]=T[17][:,occorder,:,:,:,:]
            T[17]=T[17][:,:,occorder,:,:,:]
            T[17]=T[17][:,:,:,:,:,virorder]
            T[18]=T[18][occorder,:,:,:,:,:]
            T[18]=T[18][:,:,occorder,:,:,:]
            T[18]=T[18][:,:,:,:,:,virorder]
        return T

    def flattener(T):
        return np.concatenate([i.flatten() for i in T])

    def unflattener(flatT):
        n=nocc;v=nvir;s=nnto;c=n-s;u=v-s
        it0=s*s
        it1=it0+s*u
        it2=it1+c*s
        it3=it2+c*u
        it4=it3+s*s*s*s
        it5=it4+c*c*s*s
        it6=it5+c*c*s*u
        it7=it6+c*c*u*u
        it8=it7+s*s*s*u
        it9=it8+s*s*u*u
        it10=it9+s*c*s*s
        it11=it10+s*c*s*u
        it12=it11+s*c*u*s
        it13=it12+s*c*u*u
        it14=it13+s*s*c*s*s*u
        it15=it14+s*s*c*s*u*u
        it16=it15+s*s*c*u*s*u
        it17=it16+s*c*c*s*s*u
        it18=it17+c*s*c*s*s*u
        T=[]
        T.append(flatT[:it0].reshape(s,s))
        T.append(flatT[it0:it1].reshape(s,u))
        T.append(flatT[it1:it2].reshape(c,s))
        T.append(flatT[it2:it3].reshape(c,u))
        T.append(flatT[it3:it4].reshape(s,s,s,s))
        T.append(flatT[it4:it5].reshape(c,c,s,s))
        T.append(flatT[it5:it6].reshape(c,c,s,u))
        T.append(flatT[it6:it7].reshape(c,c,u,u))
        T.append(flatT[it7:it8].reshape(s,s,s,u))
        T.append(flatT[it8:it9].reshape(s,s,u,u))
        T.append(flatT[it9:it10].reshape(s,c,s,s))
        T.append(flatT[it10:it11].reshape(s,c,s,u))
        T.append(flatT[it11:it12].reshape(s,c,u,s))
        T.append(flatT[it12:it13].reshape(s,c,u,u))
        T.append(flatT[it13:it14].reshape(s,s,c,s,s,u))
        T.append(flatT[it14:it15].reshape(s,s,c,s,u,u))
        T.append(flatT[it15:it16].reshape(s,s,c,u,s,u))
        T.append(flatT[it16:it17].reshape(s,c,c,s,s,u))
        T.append(flatT[it17:it18].reshape(c,s,c,s,s,u))
        return T

    print('Localizing excited orbitals and matching ground... ',flush=True)
    localrhfC=matchgroundandexc(rhfC,localC)
    print('Time on localization: ',time.time()-start);start=time.time()
    print('Rotating ground and excited amplitudes... ',flush=True)
    groundinput=rotateampsnot3(unflattener(groundT),rhfC,localrhfC,nocc,nvir)
    del groundT
    excinput=rotateampsnohp(unflattener(excT),C,localC,nocc,nvir)
    del excT
    gc.collect()
    print('Time on rotation: ',time.time()-start);start=time.time()
    print("Memory: ",process.memory_info().rss,flush=True)
    print('Calculating integrals for frozen determination... ',flush=True)
    localrhfC,groundf1,groundf0,groundrefE=newfandref(localrhfC,0,0,0,0,np.zeros_like(S1),enuc,ground=True)
    groundf=groundf1+groundf0
    codedict={
            "i":reorderaos(newatom,basis,localrhfC[:,:nocc]),
            "A":reorderaos(newatom,basis,localrhfC[:,nocc:])
            }
    groundg,groundga=newgandga(codedict,["iiAA"],[],"i")
    groundg=groundg[0]

    localC,f1,f0,refE=newfandref(localC,0,0,0,0,S1,enuc)
    f=f1+f0
    llocalC,rlocalC=leftandrightC(localC,S1)
    codedict={
            "i":reorderaos(newatom,basis,llocalC[:,:nocc]),
            "A":reorderaos(newatom,basis,rlocalC[:,nocc:])
            }
    g,ga=newgandga(codedict,["iiAA"],[],"i")
    g=g[0]
    print('Time on integrals for freezing: ',time.time()-start);start=time.time()
    print("Memory: ",process.memory_info().rss,flush=True)
    print('Frozen threshold of '+str(frozenthresh))
    print('Determining frozen orbitals... ',flush=True)
    frozenoccs,frozenvirs=determinefrozenorbs(condense(groundinput),condense(excinput),groundf[:nocc,nocc:],groundg,f[:nocc,nocc:],g,frozenthresh)
    del groundg,groundga,g,ga
    gc.collect()
    print('Time on frozen orbital determination: ',time.time()-start);start=time.time()
    print("Memory: ",process.memory_info().rss,flush=True)
    if len(frozenoccs)>0 and len(frozenvirs)>0 and len(frozenoccs)<nocc-nnto-1 and len(frozenvirs)<nvir-nnto-1:
        print('Reordering orbitals and amplitudes... ',flush=True)
        newoccorder=[i for i in range(nocc) if i not in frozenoccs]+[i for i in frozenoccs]
        newvirorder=[i for i in range(nvir) if i not in frozenvirs]+[i for i in frozenvirs]
        newrhfC=localrhfC[:,newoccorder+[i+nocc for i in newvirorder]]
        newC=localC[:,newoccorder+[i+nocc for i in newvirorder]]

        if plascc:
            newerrhfC,groundf1,groundf0,groundrefE=newfandref(dc(newrhfC),nnto,nocc-len(frozenoccs),nnto,nvir-len(frozenvirs),np.zeros_like(S1),enuc,ground=True)
        else:
            newerrhfC,groundf1,groundf0,groundrefE=newfandref(dc(newrhfC),0,nocc-len(frozenoccs),0,nvir-len(frozenvirs),np.zeros_like(S1),enuc,ground=True)
        
        groundf=groundf1+groundf0

        newerC,f1,f0,refE=newfandref(dc(newC),nnto,nocc-len(frozenoccs),nnto,nvir-len(frozenvirs),S1,enuc)
        f=f1+f0

        groundinput=swapamporder(groundinput,newoccorder,newvirorder)
        groundinput=rotateampsnot3(groundinput,newrhfC,newerrhfC,nocc-len(frozenoccs),nvir-len(frozenvirs))
        gc.collect()
        excinput=swapamporder(excinput,newoccorder,newvirorder,exc=True)
        excinput=rotateampsnohp(excinput,newC,newerC,nocc-len(frozenoccs),nvir-len(frozenvirs))
        del flattener,unflattener
        gc.collect()
        print('Time on orbital and amplitude reordering: ',time.time()-start);start=time.time()
        print('Calculating integrals for nested CCSD... ',flush=True)
        spc=nocc-len(frozenoccs)
        nps=nocc+nnto
        npu=norb-len(frozenvirs)
        codedict={
                "h":reorderaos(newatom,basis,newerrhfC[:,:nnto]),
                "p":reorderaos(newatom,basis,newerrhfC[:,nocc:nps]),
                "u":reorderaos(newatom,basis,newerrhfC[:,nps:npu]),
                "c":reorderaos(newatom,basis,newerrhfC[:,nnto:spc]),
                "x":reorderaos(newatom,basis,newerrhfC[:,spc:nocc]),
                "W":reorderaos(newatom,basis,newerrhfC[:,npu:])
                }
        gcodes=[["ccpp","ccpu","ccpW","ccup","ccuu","ccuW","ccWp","ccWu","chpp","chpu","chpW","chup","chuu","chuW","chWp","chWu","cxpp","cxpu","cxpW","cxup","cxuu","cxuW","hcpp","hcpu","hcpW","hcup","hcuu","hcuW","hcWp","hcWu","hhpp","hhpu","hhpW","hhup","hhuu","hhuW","hhWp","hhWu","hxpp","hxpu","hxpW","hxup","hxuu","hxuW","xcpp","xcpu","xcup","xcuu","xcWp","xcWu","xhpp","xhpu","xhup","xhuu","xhWp","xhWu"],
                ["cccc","ccch","cccp","cccu","cccW","cchc","cchh","cchp","cchu","cchW","ccpc","ccph","ccuc","ccuh","ccWc","ccWh","ccWW","chcc","chch","chcp","chcu","chcW","chhc","chhh","chhp","chhu","chhW","chpc","chph","chuc","chuh","chWc","chWh","chWW","cpcc","cpch","cpcp","cpcu","cpcW","cphc","cphh","cphp","cphu","cphW","cppc","cpph","cppp","cppu","cppW","cpuc","cpuh","cpup","cpuu","cpuW","cpWc","cpWh","cpWp","cpWu","cpWW","cucc","cuch","cucp","cucu","cucW","cuhc","cuhh","cuhp","cuhu","cuhW","cupc","cuph","cupp","cupu","cupW","cuuc","cuuh","cuup","cuuu","cuuW","cuWc","cuWh","cuWp","cuWu","cuWW","cxcc","cxch","cxcp","cxcu","cxcW","cxhc","cxhh","cxhp","cxhu","cxhW","cxpc","cxph","cxuc","cxuh","cxWc","cxWh","cxWp","cxWu","cxWW","hccc","hcch","hccp","hccu","hccW","hchc","hchh","hchp","hchu","hchW","hcpc","hcph","hcuc","hcuh","hcWc","hcWh","hcWW","hhcc","hhch","hhcp","hhcu","hhcW","hhhc","hhhh","hhhp","hhhu","hhhW","hhpc","hhph","hhuc","hhuh","hhWc","hhWh","hhWW","hpcc","hpch","hpcp","hpcu","hpcW","hphc","hphh","hphp","hphu","hphW","hppc","hpph","hppp","hppu","hppW","hpuc","hpup","hpuu","hpuW","hpWp","hpWu","hpWW","hucc","huch","hucp","hucu","hucW","huhc","huhh","huhp","huhu","huhW","hupc","huph","hupp","hupu","hupW","huuc","huup","huuu","huuW","huWp","huWu","huWW","hxcp","hxcu","hxcW","hxhp","hxhu","hxhW","hxpc","hxph","hxuc","hxuh","hxWc","hxWh","hxWp","hxWu","hxWW","pccp","pccu","pccW","pchp","pchu","pchW","pcpc","pcph","pcpp","pcpu","pcpW","pcuc","pcuh","pcup","pcuu","pcuW","pcWp","pcWu","pcWW","phcp","phcu","phcW","phhp","phhu","phhW","phpc","phph","phpp","phpu","phpW","phuc","phuh","phup","phuu","phuW","phWp","phWu","phWW","ppcp","ppcu","pphp","pphu","pppp","pppu","pppW","ppup","ppuu","ppuW","ppWu","pucp","pucu","puhp","puhu","pupp","pupu","pupW","puup","puuu","puuW","puWu","pxcu","pxhu","pxpp","pxpu","pxpW","pxup","pxuu","pxuW","pxWp","pxWu","uccp","uccu","uccW","uchp","uchu","uchW","ucpc","ucph","ucpp","ucpu","ucpW","ucuc","ucuh","ucup","ucuu","ucuW","ucWp","ucWu","ucWW","uhcp","uhcu","uhcW","uhhp","uhhu","uhhW","uhpc","uhph","uhpp","uhpu","uhpW","uhuc","uhuh","uhup","uhuu","uhuW","uhWp","uhWu","uhWW","upcp","upcu","uphp","uphu","uppp","uppu","uppW","upup","upuu","upuW","upWu","uucp","uucu","uuhp","uuhu","uupp","uupu","uupW","uuup","uuuu","uuuW","uuWu","uxcu","uxhu","uxpp","uxpu","uxpW","uxup","uxuu","uxuW","uxWp","uxWu","xccc","xcch","xccp","xccu","xccW","xchc","xchh","xchp","xchu","xchW","xcpc","xcph","xcpW","xcuc","xcuh","xcuW","xcWc","xcWh","xcWW","xhcc","xhch","xhcp","xhcu","xhcW","xhhc","xhhh","xhhp","xhhu","xhhW","xhpc","xhph","xhpW","xhuc","xhuh","xhuW","xhWc","xhWh","xhWW","xpcp","xpcu","xphp","xphu","xppc","xpph","xppp","xppu","xppW","xpuc","xpuh","xpup","xpuu","xpuW","xpWp","xpWu","xucp","xucu","xuhp","xuhu","xupc","xuph","xupp","xupu","xupW","xuuc","xuuh","xuup","xuuu","xuuW","xuWp","xuWu","xxcp","xxcu","xxhp","xxhu","xxpc","xxph","xxpp","xxpu","xxpW","xxuc","xxuh","xxup","xxuu","xxuW","xxWp","xxWu"],
                ["xxWW"],
                ["hpWc","huWc","hxcc","hxhc","hxhh","pcWc","pcWh","phWc","phWh","ppcc","ppcW","pphc","pphh","pphW","ppWp","ppWW","pucc","pucW","puhc","puhh","puhW","puWp","puWW","pxcp","pxcW","pxhp","pxhW","pxpc","pxph","pxuc","pxuh","pxWc","pxWh","pxWW","ucWc","ucWh","uhWc","uhWh","upcW","uphc","uphW","upWp","upWW","uucW","uuhc","uuhh","uuhW","uuWp","uuWW","uxcp","uxcW","uxhp","uxhW","uxpc","uxph","uxuc","uxuh","uxWc","uxWh","uxWW","xpcc","xpch","xpcW","xphc","xphh","xphW","xpWc","xpWh","xpWW","xucc","xuch","xucW","xuhc","xuhh","xuhW","xuWc","xuWh","xuWW","xxcc","xxch","xxcW","xxhc","xxhh","xxhW","xxWc","xxWh"]]
        gacodes=[["ccpu","ccpW","ccuu","ccuW","cxpu","cxpW","cxup","cxuu","cxuW","hcpu","hcpW","hcup","hcuu","hcuW","hcWp","hcWu","hxpu","hxpW","hxup","hxuu","hxuW"],
                ["cccp","cccu","cccW","cchp","cchu","cchW","ccpc","ccph","ccuc","ccuh","ccup","ccWp","ccWu","ccWW","chcp","chcu","chcW","chhp","chhu","chhW","chpu","chpW","chup","chuu","chuW","chWp","chWu","chWW","cxcp","cxcu","cxcW","cxhp","cxhu","cxhW","cxWp","cxWu","cxWW","hccp","hccu","hccW","hchp","hchu","hchW","hcpc","hcph","hcuc","hcuh","hcWW","hxcp","hxcu","hxcW","hxhp","hxhu","hxhW","hxWp","hxWu","hxWW","pccp","pccu","pchp","pchu","pcpu","pcpW","pcup","pcuu","pcuW","pcWp","pcWu","phcp","phcu","phhp","phhu","phpu","phpW","phup","phuu","phuW","phWp","phWu","pxpu","pxpW","pxup","pxuu","pxuW","pxWp","pxWu","uccp","uccu","uchp","uchu","ucpu","ucpW","ucup","ucuu","ucuW","ucWp","ucWu","uhcp","uhcu","uhhp","uhhu","uhpu","uhpW","uhup","uhuu","uhuW","uhWp","uhWu","uxpu","uxpW","uxup","uxuu","uxuW","uxWp","uxWu","xccp","xccu","xccW","xchp","xchu","xchW","xcpu","xcpW","xcup","xcuu","xcuW","xcWp","xcWu","xcWW","xhcp","xhcu","xhcW","xhhp","xhhu","xhhW","xhpu","xhpW","xhup","xhuu","xhuW","xhWp","xhWu","xhWW","xxpu","xxpW","xxup","xxuu","xxuW","xxWp","xxWu"],
                ["xxWW"],
                ["ccWc","ccWh","cxpc","cxph","cxuc","cxuh","cxWc","cxWh","hcWc","hcWh","hxpc","hxph","hxuc","hxuh","hxWc","hxWh","pccW","pchW","pcWW","phcW","phhW","phWW","pxcp","pxcu","pxcW","pxhp","pxhu","pxhW","pxWW","uccW","uchW","ucWW","uhcW","uhhW","uhWW","uxcp","uxcu","uxcW","uxhp","uxhu","uxhW","uxWW","xxcp","xxcu","xxcW","xxhp","xxhu","xxhW","xxpc","xxph","xxuc","xxuh","xxWc","xxWh"]]
        fhams=[[aca(groundf[nnto:spc,nocc:nps]),aca(groundf[nnto:spc,nps:npu]),aca(groundf[:nnto,nocc:nps]),aca(groundf[:nnto,nps:npu])],[aca(groundf[nnto:spc,nnto:spc]),aca(groundf[nnto:spc,:nnto]),aca(groundf[nnto:spc,npu:]),aca(groundf[:nnto,nnto:spc]),aca(groundf[:nnto,:nnto]),aca(groundf[:nnto,npu:]),aca(groundf[nocc:nps,nocc:nps]),aca(groundf[nocc:nps,nps:npu]),aca(groundf[nps:npu,nocc:nps]),aca(groundf[nps:npu,nps:npu]),aca(groundf[spc:nocc,nocc:nps]),aca(groundf[spc:nocc,nps:npu])],[aca(groundf[spc:nocc,npu:])],[aca(groundf[nocc:nps,nnto:spc]),aca(groundf[nocc:nps,:nnto]),aca(groundf[nocc:nps,npu:]),aca(groundf[nps:npu,nnto:spc]),aca(groundf[nps:npu,:nnto]),aca(groundf[nps:npu,npu:]),aca(groundf[spc:nocc,nnto:spc]),aca(groundf[spc:nocc,:nnto])]]
        hams=[]
        for i in range(len(gcodes)):
            tempg,tempga=newgandga(codedict,gcodes[i],gacodes[i],"h")
            hams+=fhams[i]+tempga+tempg
        del fhams,tempg,tempga
        print('Time on nested CCSD integrals: ',time.time()-start);start=time.time()
        print('Beginning nested CCSD calculation... ',flush=True)
        asccground=nestedground1csf(groundinput,np.zeros_like(S1),groundf,hams,nnto,groundrefE,s0=0,plascc=plascc,**kwargs)
        del hams
        groundE=asccground.E
        del asccground,groundinput,groundf
        gc.collect()
        print('Time on nested CCSD Calculation: ',time.time()-start);start=time.time()
        print("Memory: ",process.memory_info().rss,flush=True)
        print('Calculating integrals for nested ASCCSD... ',flush=True)
        lnewerC,rnewerC=leftandrightC(newerC,S1)
        codedict={
                "h":reorderaos(newatom,basis,rnewerC[:,:nnto]),
                "p":reorderaos(newatom,basis,rnewerC[:,nocc:nps]),
                "u":reorderaos(newatom,basis,rnewerC[:,nps:npu]),
                "c":reorderaos(newatom,basis,rnewerC[:,nnto:spc]),
                "x":reorderaos(newatom,basis,rnewerC[:,spc:nocc]),
                "W":reorderaos(newatom,basis,rnewerC[:,npu:]),
                "g":reorderaos(newatom,basis,lnewerC[:,:nnto]),
                "q":reorderaos(newatom,basis,lnewerC[:,nocc:nps]),
                "r":reorderaos(newatom,basis,lnewerC[:,nps:npu]),
                "m":reorderaos(newatom,basis,lnewerC[:,nnto:spc]),
                "l":reorderaos(newatom,basis,lnewerC[:,spc:nocc]),
                "O":reorderaos(newatom,basis,lnewerC[:,npu:])
                }
        fhams=[[aca(f[nnto:spc,nocc:nps]),aca(f[nnto:spc,nps:npu]),aca(f[:nnto,nocc:nps]),aca(f[:nnto,nps:npu])],[aca(f[nnto:spc,nnto:spc]),aca(f[nnto:spc,:nnto]),aca(f[nnto:spc,npu:]),aca(f[:nnto,nnto:spc]),aca(f[:nnto,:nnto]),aca(f[:nnto,npu:]),aca(f[nocc:nps,nocc:nps]),aca(f[nocc:nps,nps:npu]),aca(f[nps:npu,nocc:nps]),aca(f[nps:npu,nps:npu]),aca(f[spc:nocc,nocc:nps]),aca(f[spc:nocc,nps:npu])],[aca(f[spc:nocc,npu:])],[aca(f[nocc:nps,nnto:spc]),aca(f[nocc:nps,:nnto]),aca(f[nocc:nps,npu:]),aca(f[nps:npu,nnto:spc]),aca(f[nps:npu,:nnto]),aca(f[nps:npu,npu:]),aca(f[spc:nocc,nnto:spc]),aca(f[spc:nocc,:nnto])]]
        gcodes=[["mmpp","mmpu","mmpW","mmup","mmuu","mmuW","mmWp","mmWu","mgpp","mgpu","mgpW","mgup","mguu","mguW","mgWp","mgWu","mlpp","mlpu","mlpW","mlup","mluu","mluW","gmpp","gmpu","gmpW","gmup","gmuu","gmuW","gmWp","gmWu","ggpp","ggpu","ggpW","ggup","gguu","gguW","ggWp","ggWu","glpp","glpu","glpW","glup","gluu","gluW","lmpp","lmpu","lmup","lmuu","lmWp","lmWu","lgpp","lgpu","lgup","lguu","lgWp","lgWu"],
                ["mmcc","mmch","mmcp","mmcu","mmcW","mmhc","mmhh","mmhp","mmhu","mmhW","mmpc","mmph","mmuc","mmuh","mmWc","mmWh","mmWW","mgcc","mgch","mgcp","mgcu","mgcW","mghc","mghh","mghp","mghu","mghW","mgpc","mgph","mguc","mguh","mgWc","mgWh","mgWW","mqcc","mqch","mqcp","mqcu","mqcW","mqhc","mqhh","mqhp","mqhu","mqhW","mqpc","mqph","mqpp","mqpu","mqpW","mquc","mquh","mqup","mquu","mquW","mqWc","mqWh","mqWp","mqWu","mqWW","mrcc","mrch","mrcp","mrcu","mrcW","mrhc","mrhh","mrhp","mrhu","mrhW","mrpc","mrph","mrpp","mrpu","mrpW","mruc","mruh","mrup","mruu","mruW","mrWc","mrWh","mrWp","mrWu","mrWW","mlcc","mlch","mlcp","mlcu","mlcW","mlhc","mlhh","mlhp","mlhu","mlhW","mlpc","mlph","mluc","mluh","mlWc","mlWh","mlWp","mlWu","mlWW","gmcc","gmch","gmcp","gmcu","gmcW","gmhc","gmhh","gmhp","gmhu","gmhW","gmpc","gmph","gmuc","gmuh","gmWc","gmWh","gmWW","ggcc","ggch","ggcp","ggcu","ggcW","gghc","gghh","gghp","gghu","gghW","ggpc","ggph","gguc","gguh","ggWc","ggWh","ggWW","gqcc","gqch","gqcp","gqcu","gqcW","gqhc","gqhh","gqhp","gqhu","gqhW","gqpc","gqph","gqpp","gqpu","gqpW","gquc","gquh","gqup","gquu","gquW","gqWp","gqWu","gqWW","grcc","grch","grcp","grcu","grcW","grhc","grhh","grhp","grhu","grhW","grpc","grph","grpp","grpu","grpW","gruc","gruh","grup","gruu","gruW","grWp","grWu","grWW","glcp","glcu","glcW","glhp","glhu","glhW","glpc","glph","gluc","gluh","glWc","glWh","glWp","glWu","glWW","qmcp","qmcu","qmcW","qmhp","qmhu","qmhW","qmpc","qmph","qmpp","qmpu","qmpW","qmuc","qmuh","qmup","qmuu","qmuW","qmWp","qmWu","qmWW","qgcp","qgcu","qgcW","qghp","qghu","qghW","qgpc","qgph","qgpp","qgpu","qgpW","qguc","qguh","qgup","qguu","qguW","qgWp","qgWu","qgWW","qqcp","qqcu","qqhp","qqhu","qqpp","qqpu","qqpW","qqup","qquu","qquW","qqWu","qrcp","qrcu","qrhp","qrhu","qrpp","qrpu","qrpW","qrup","qruu","qruW","qrWu","qlcu","qlhu","qlpp","qlpu","qlpW","qlup","qluu","qluW","qlWp","qlWu","rmcp","rmcu","rmcW","rmhp","rmhu","rmhW","rmpc","rmph","rmpp","rmpu","rmpW","rmuc","rmuh","rmup","rmuu","rmuW","rmWp","rmWu","rmWW","rgcp","rgcu","rgcW","rghp","rghu","rghW","rgpc","rgph","rgpp","rgpu","rgpW","rguc","rguh","rgup","rguu","rguW","rgWp","rgWu","rgWW","rqcp","rqcu","rqhp","rqhu","rqpp","rqpu","rqpW","rqup","rquu","rquW","rqWu","rrcp","rrcu","rrhp","rrhu","rrpp","rrpu","rrpW","rrup","rruu","rruW","rrWu","rlcu","rlhu","rlpp","rlpu","rlpW","rlup","rluu","rluW","rlWp","rlWu","lmcc","lmch","lmcp","lmcu","lmcW","lmhc","lmhh","lmhp","lmhu","lmhW","lmpc","lmph","lmpW","lmuc","lmuh","lmuW","lmWc","lmWh","lmWW","lgcc","lgch","lgcp","lgcu","lgcW","lghc","lghh","lghp","lghu","lghW","lgpc","lgph","lgpW","lguc","lguh","lguW","lgWc","lgWh","lgWW","lqcp","lqcu","lqhp","lqhu","lqpc","lqph","lqpp","lqpu","lqpW","lquc","lquh","lqup","lquu","lquW","lqWp","lqWu","lrcp","lrcu","lrhp","lrhu","lrpc","lrph","lrpp","lrpu","lrpW","lruc","lruh","lrup","lruu","lruW","lrWp","lrWu","llcp","llcu","llhp","llhu","llpc","llph","llpp","llpu","llpW","lluc","lluh","llup","lluu","lluW","llWp","llWu"],
                ["llWW"],
                ["gqWc","grWc","grWh","glcc","glch","glhc","glhh","qmWc","qmWh","qgWc","qgWh","qqcc","qqcW","qqhc","qqhh","qqhW","qqWp","qqWW","qrcc","qrcW","qrhc","qrhh","qrhW","qrWp","qrWW","qlcp","qlcW","qlhp","qlhW","qlpc","qlph","qluc","qluh","qlWc","qlWh","qlWW","rmWc","rmWh","rgWc","rgWh","rqcW","rqhc","rqhW","rqWp","rqWW","rrcW","rrhc","rrhh","rrhW","rrWp","rrWW","rlcp","rlcW","rlhp","rlhW","rlpc","rlph","rluc","rluh","rlWc","rlWh","rlWW","lqcc","lqch","lqcW","lqhc","lqhh","lqhW","lqWc","lqWh","lqWW","lrcc","lrch","lrcW","lrhc","lrhh","lrhW","lrWc","lrWh","lrWW","llcc","llch","llcW","llhc","llhh","llhW","llWc","llWh"]]
        gacodes=[["mmpu","mmpW","mmuu","mmuW","mlpu","mlpW","mlup","mluu","mluW","gmpu","gmpW","gmup","gmuu","gmuW","gmWp","gmWu","glpu","glpW","glup","gluu","gluW"],
                ["mmcc","mmcp","mmcu","mmcW","mmhc","mmhp","mmhu","mmhW","mmpc","mmph","mmuc","mmuh","mmup","mmWp","mmWu","mmWW","mgcc","mgcp","mgcu","mgcW","mghc","mghp","mghu","mghW","mgpu","mgpW","mgup","mguu","mguW","mgWp","mgWu","mgWW","mqcc","mqcp","mqhc","mqhp","mrcc","mrcp","mrcu","mrcW","mrhc","mrhp","mrhu","mrhW","mrpu","mrpW","mrup","mruu","mruW","mrWp","mrWu","mrWW","mlcc","mlcp","mlcu","mlcW","mlhc","mlhp","mlhu","mlhW","mlWp","mlWu","mlWW","gmcc","gmcp","gmcu","gmcW","gmhc","gmhp","gmhu","gmhW","gmpc","gmph","gmuc","gmuh","gmWW","gqcc","gqcp","gqhc","gqhp","grcc","grcp","grcu","grhc","grhp","grhu","grpu","glcp","glcu","glcW","glhp","glhu","glhW","glWp","glWu","glWW","qmcp","qmcu","qmcW","qmhp","qmhu","qmhW","qmpu","qmpW","qmup","qmuu","qmuW","qmWp","qmWu","qmWW","qgcp","qgcu","qgcW","qghp","qghu","qghW","qgpu","qgpW","qgup","qguu","qguW","qgWp","qgWu","qgWW","qrcp","qrcu","qrhp","qrhu","qrpu","qrpW","qrup","qruu","qruW","qrWu","qlcu","qlhu","qlpu","qlpW","qlup","qluu","qluW","qlWp","qlWu","rmcp","rmcu","rmcW","rmhp","rmhu","rmhW","rmpu","rmpW","rmup","rmuu","rmuW","rmWp","rmWu","rmWW","rgcp","rgcu","rgcW","rghp","rghu","rghW","rgpu","rgpW","rgup","rguu","rguW","rgWp","rgWu","rgWW","rrcp","rrcu","rrhp","rrhu","rrpu","rrpW","rruu","rruW","rrWu","rlcu","rlhu","rlpu","rlpW","rlup","rluu","rluW","rlWp","rlWu","lmcc","lmcp","lmcu","lmcW","lmhc","lmhp","lmhu","lmhW","lmpu","lmpW","lmup","lmuu","lmuW","lmWp","lmWu","lmWW","lgcc","lgcp","lgcu","lgcW","lghc","lghp","lghu","lghW","lgpu","lgpW","lgup","lguu","lguW","lgWp","lgWu","lgWW","lqcp","lqcu","lqhp","lqhu","lqpu","lqpW","lrcp","lrcu","lrhp","lrhu","lrpu","lrpW","lrup","lruu","lruW","lrWp","lrWu","llcp","llcu","llhp","llhu","llpu","llpW","llup","lluu","lluW","llWp","llWu"],
                ["llWW"],
                ["mmWc","mmWh","mlpc","mlph","mluc","mluh","mlWc","mlWh","gmWc","gmWh","glcc","glhc","glpc","glph","gluc","gluh","glWc","glWh","qrcW","qrhW","qrWW","qlcp","qlcW","qlhp","qlhW","qlWW","rrcW","rrhW","rrWW","rlcp","rlcW","rlhp","rlhW","rlWW","lqcc","lqcW","lqhc","lqhW","lrcc","lrcW","lrhc","lrhW","lrWW","llcc","llcW","llhc","llhW","llpc","llph","lluc","lluh","llWc","llWh"]]
        hams=[]
        for i in range(len(gcodes)):
            tempg,tempga=newgandga(codedict,gcodes[i],gacodes[i],"h")
            hams+=fhams[i]+tempga+tempg
        del fhams,tempg,tempga
        sgchol.free_LJxy()
        print('Time on nested ASCCSD integrals: ',time.time()-start);start=time.time()
        print('Beginning nested ASCCSD calculation... ',flush=True)
        asccexc=nestedascc1csf(excinput,S1,f,hams,nnto,refE,s0=s0,plascc=plascc,**kwargs)
        del hams
        excE=asccexc.E
        del asccexc
        gc.collect()
        print('Time on nested ASCCSD calculation: ',time.time()-start);start=time.time()
        print('Vertical Energy: ',27.2114*(excE-groundE),flush=True)
        print('Time on total nested ASCCSD calculation: ',time.time()-sectionstart);sectionstart=time.time()
    else:
        def reorder(T):
            return [T[0],T[1],T[2],T[3],T[4],T[8],T[5],T[6],T[7],T[9],T[10],T[11],T[12],T[13],T[14],T[15],T[16],T[17],T[18]]
        def reorderground(T):
            return [T[0],T[1],T[2],T[3],T[4],T[8],T[5],T[6],T[7],T[9],T[10],T[11],T[12],T[13]]
        print('Calculating Fock operators and rotating amplitudes for full ASCCSD... ',flush=True)
        newrhfC=localrhfC
        newC=localC
        if plascc:
            newerrhfC,groundf1,groundf0,groundrefE=newfandref(dc(newrhfC),nnto,nocc,nnto,nvir,np.zeros_like(S1),enuc,ground=True)
        else:
            newerrhfC,groundf1,groundf0,groundrefE=newfandref(dc(newrhfC),0,nocc,0,nvir,np.zeros_like(S1),enuc,ground=True)
        groundf=groundf1+groundf0
        newerC,f1,f0,refE=newfandref(dc(newC),nnto,nocc,nnto,nvir,S1,enuc)
        f=f1+f0
        groundinput=rotateampsnot3(groundinput,newrhfC,newerrhfC,nocc,nvir)
        excinput=rotateampsnohp(excinput,newC,newerC,nocc,nvir)
        gc.collect()
        print('Time on Fock and amplitude rotation: ',time.time()-start);start=time.time()
        print('Calculating full CCSD Integrals... ',flush=True)
        codedict={
                "p":reorderaos(newatom,basis,newerrhfC[:,:]),
                }
        groundg,groundga=newgandga(codedict,["pppp"],[],"p")
        groundg=groundg[0]
        print('Time on full CCSD integrals: ',time.time()-start);start=time.time()
        print('Beginning full CCSD Calculation... ',flush=True)
        asccground=ground1csf(np.zeros_like(S1),groundf,groundg,nnto,groundrefE,s0=0,initT=flattener(reorderground(groundinput)),plascc=plascc,**kwargs)
        groundE=asccground.E
        del  groundg,groundga,asccground
        gc.collect()
        print('Time on full CCSD Calculation: ',time.time()-start);start=time.time()
        print('Calculating full ASCCSD Integrals... ',flush=True)
        lnewerC,rnewerC=leftandrightC(newerC,S1)
        codedict={
                "q":reorderaos(newatom,basis,lnewerC[:,:]),
                "p":reorderaos(newatom,basis,rnewerC[:,:]),
                }
        g,ga=newgandga(codedict,["qqpp"],[],"p")
        g=g[0]
        sgchol.free_LJxy()
        print('Time on full ASCCSD integrals: ',time.time()-start);start=time.time()
        print('Beginning full ASCCSD Calculation... ',flush=True)
        asccexc=ascc1csf(S1,f,g,nnto,refE,s0=0,initT=flattener(reorder(excinput)),plascc=plascc,**kwargs)
        excE=asccexc.E
        del flattener,unflattener
        del g,ga,asccexc
        gc.collect()
        print('Time on full ASCCSD Calculation: ',time.time()-start);start=time.time()
        print('Vertical Energy: ',27.2114*(excE-groundE),flush=True)
        print('Time on total full ASCCSD calculation: ',time.time()-sectionstart);sectionstart=time.time()
    print('Time on everything: ',time.time()-totstart,flush=True)
    return None,None
