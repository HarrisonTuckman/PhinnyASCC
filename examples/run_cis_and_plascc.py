import numpy as np
import time
import sys
import ascc
from pyscf import gto,scf,dft,tddft,tdscf

atom = """
O 0.00000000 0.00000000 -0.13209669
H 0.00000000 1.43152878 0.97970006
H 0.00000000 -1.43152878 0.97970006
"""

basis = "aug-cc-pvdz"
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

#Run ASCC on the first 3 CIS roots
g,e,gc,ec=ascc.run_ascc(atom,basis,1.0*C,1.0*x[0][0],plascc=True)
ascc.run_ascc(atom,basis,1.0*C,-1.0*x[0][0],groundT=g.T,gmatchC=gc,plascc=True)

ascc.run_ascc(atom,basis,1.0*C,1.0*x[1][0],groundT=g.T,gmatchC=gc,plascc=True)
ascc.run_ascc(atom,basis,1.0*C,-1.0*x[1][0],groundT=g.T,gmatchC=gc,plascc=True)

ascc.run_ascc(atom,basis,1.0*C,1.0*x[2][0],groundT=g.T,gmatchC=gc,plascc=True)
ascc.run_ascc(atom,basis,1.0*C,-1.0*x[2][0],groundT=g.T,gmatchC=gc,plascc=True)
