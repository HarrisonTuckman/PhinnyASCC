#ifndef BATCHENGINE_H
#define BATCHENGINE_H

void setallocablemem(size_t mem);

struct engine;

void *mkl_malloc_wrapper(size_t size);

void *mkl_calloc_wrapper(size_t num, size_t size);

void mkl_free_wrapper(void *p,const size_t size);

void initializeengine(size_t num);

void freeengine();

void pushlhs(struct doublearray *lhs, size_t lsplit, int dellhs, int useblas);

void pushrhs(struct doublearray *rhs, size_t rsplit, int useblas, int delrhs);

void pushres(struct doublearray *res, struct perm *perms, size_t *expandedshape, int *expandedred, size_t expandeddim, double alpha, double beta);

void runbatch();

void clearlhs();

void queueremoval(size_t val);

void removeres();

struct doublearray *retrieveres(size_t val);

void leftlookupandpush(size_t index, const struct doublearray *in, const size_t *trans, const int *red,size_t lsplit, int useblas);

void cleanupengine();

#ifdef ENGINETIMING
void printcumulativeenginetimings();
#endif

void printdatafrompush(int move);

#endif
