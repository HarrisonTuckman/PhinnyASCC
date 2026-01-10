import ascc
import numpy as np
import time
from pyscf import gto,scf,dft,tddft,tdscf,mp

atom = """
O 0.00000000 0.00000000 -0.13209669
H 0.00000000 1.43152878 0.97970006
H 0.00000000 -1.43152878 0.97970006
He 10.000000 0.00000000 0.00000000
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

ascc.run_nested_ascc(atom,basis,C,x[0][0],frozenthresh=0.001,rhfC=1.0*C,choltol=1e-7,plascc=True)
