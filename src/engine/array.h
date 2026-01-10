#ifndef ARRAY_H
#define ARRAY_H

struct doublearray {
	double *data;
	size_t size;
	size_t *shape;
	size_t *stride;
	size_t dim;
	int contiguous;
};

struct perm {
	size_t totsize;
	size_t num;
	size_t *sizes;
	size_t ***perms;
	double *alphas;
	int **reds;
};

int nchoosek(int n, int k);

struct doublearray *initializezeros(size_t *shape, size_t dim);

struct doublearray *initializeanything(size_t *shape, size_t dim);

struct doublearray *makearr(size_t *shape, size_t dim);

struct doublearray *makearrwithdata(size_t *shape, size_t *stride, size_t dim, double *data);

void freearr(struct doublearray *arr);

void freeallbutdata(struct doublearray *arr);

void fastcopy(const double *in, double *out, size_t size);

void copy(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim);

struct doublearray *makecontiguous(double *in, size_t *shape, size_t *stride, size_t dim);

void restrictedcopy(const double *in, double *out, const size_t *shape, const size_t *stride, const int *res, const size_t dim);

void expandingcopy(const double *in, double *out, const size_t *shape, const size_t *stride, const int *res, const size_t dim);

void inplaceadd(const double *in, double *out, const size_t size, const double alpha);

void inplacescale(double *in, const size_t size, const double alpha);

void transposeinplaceadd(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim, const double alpha);

void restrictedinplaceadd(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim, const double alpha, const int *res);

struct doublearray *transpose(const struct doublearray *in, const size_t *trans);

struct doublearray *transposeandreduce(const struct doublearray *in, const size_t *trans, const int *red);

struct doublearray *arraytranspose(const struct doublearray *in, const size_t *trans, const int *red);

void inplacearrayadd(const struct doublearray *to_add, struct doublearray *target, const double alpha, const size_t *trans, const int *red);

struct doublearray *multisum(struct doublearray **inlist, const double *alphalist, size_t **translist, int *red, const size_t len);

struct perm *makeperm(size_t ***perms,double *alphas,int **reds,size_t *sizes,size_t num);

struct doublearray *applyperms(struct doublearray *in, struct perm *perm);

struct doublearray *expandandpermute(struct doublearray *in, size_t *shape, size_t dim, int *red, struct perm *perm);

#ifdef ARRAYTIMING
void printcumulativearraytimings();
#endif

#endif
