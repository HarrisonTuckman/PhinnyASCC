import ascc
import time
import sys
import numpy as np
from pyscf import gto,scf,dft,tddft,tdscf

atom = """
O 0.00000000 0.00000000 -0.13209669
H 0.00000000 1.43152878 0.97970006
H 0.00000000 -1.43152878 0.97970006
"""

basis = "cc-pvdz"
unit='B'
charge=0

mol = gto.M(atom=atom, basis=basis,unit=unit,charge=charge)
mf = scf.RHF(mol).run()
td = tdscf.TDA(mf)
td.nstates = 10
td.kernel()
td.analyze(verbose=4)

C=mf.mo_coeff
x=td.xy

#Run ASPT2 on the first 3 CIS roots
ascc.run_mpn(atom,basis,1.0*C,1.0*x[0][0],n=2)
ascc.run_mpn(atom,basis,1.0*C,-1.0*x[0][0],n=2)

ascc.run_mpn(atom,basis,1.0*C,1.0*x[1][0],n=2)
ascc.run_mpn(atom,basis,1.0*C,-1.0*x[1][0],n=2)

ascc.run_mpn(atom,basis,1.0*C,1.0*x[2][0],n=2)
ascc.run_mpn(atom,basis,1.0*C,-1.0*x[2][0],n=2)
