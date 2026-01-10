# PhinnyASCC
Public Repository for Aufbau Suppressed Coupled Cluster code and its extensions

# Build instructions

Requirements:
* CMake minimum version 3.14
* A PySCF build (added to python path)
* An ngchol build (added to python path)
* Intel MKL (via the Intel oneAPI)
* OpenMP

1. Go to the PhinnyASCC root directory and create and enter a build directory
   
```
cd /path/to/PhinnyASCC
mkdir build && cd build
```
2. Create make files via cmake

```
cmake ..
```

3. Run the make command

```
make -j4
```

4. Add ascc to the PYTHONPATH

```
PYTHONPATH=$PYTHONPATH:/path/to/PhinnyASCC/
```
