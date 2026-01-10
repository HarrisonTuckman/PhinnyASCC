import ascc
import numpy as np
import time

atom = """
O 0.00000000 0.00000000 -0.13209669
H 0.00000000 1.43152878 0.97970006
H 0.00000000 -1.43152878 0.97970006
"""

basis = "aug-cc-pvdz"

C=np.loadtxt('h2o_example_C.txt')
t=np.loadtxt('h2o_example_t.txt')

ascc.run_mpn(atom,basis,C,t,n=2)
