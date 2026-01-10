#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mkl.h"
#include "array.h"
#include "batchengine.h"

#ifdef ARRAYTIMING
double arraytimings[21]={0};
size_t arraycallcounts[21]={0};
#endif

static inline int sum(const int *arr, size_t size){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	int tot=0;
	while(size--){
		tot+=*arr++;
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[0]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[0]+=1;
#endif
	return tot;
}
static inline size_t *get_shape(const size_t *in, const int *red, size_t size, const size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	size_t *ret=malloc(dim*sizeof(size_t));
	int count=1;
	red++;
	while(--size){
		if (*red++){
			count++;
		}
		else{
			*ret++=nchoosek(*in,count);
			count=1;
		}
		in++;
	}
	*ret=nchoosek(*in,count);
	ret-=dim-1;
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[1]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[1]+=1;
#endif
	return ret;
}
static inline size_t *copy_shape(const size_t *in, size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	size_t *out=malloc(dim*sizeof(size_t));
	size_t *outcopy=out;
	while (dim--){
		*outcopy++=*in++;
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[2]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[2]+=1;
#endif
	return out;
}
static inline size_t *get_stride(const size_t *in, size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	size_t *ret=malloc(dim*sizeof(size_t));
	dim--;
	in+=dim;
	ret+=dim;
	size_t tot=1;
	while(dim--){
		*ret--=tot;
		tot*=*in--;
	}
	*ret=tot;
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[3]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[3]+=1;
#endif
	return ret;
}
static inline size_t get_size(const size_t *shape, size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	size_t tot=*shape++;
	while(--dim){
		tot*=*shape++;
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[4]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[4]+=1;
#endif
	return tot;
}

int nchoosek(int n, int k){
	if (k==0){
		return 1;
	}
	return (n*nchoosek(n-1,k-1))/k;
}

struct doublearray *initializezeros(size_t *shape, size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	struct doublearray *ret=malloc(sizeof(struct doublearray));
	ret->shape=copy_shape(shape,dim);
	ret->dim=dim;
	ret->stride=get_stride(shape,dim);
	ret->size=get_size(shape,dim);
	ret->data=mkl_calloc_wrapper(ret->size,sizeof(double));
	ret->contiguous=1;
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[5]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[5]+=1;
#endif
	return ret;
}

struct doublearray *initializeanything(size_t *shape, size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	struct doublearray *ret=malloc(sizeof(struct doublearray));
	ret->shape=copy_shape(shape,dim);
	ret->dim=dim;
	ret->stride=get_stride(shape,dim);
	ret->size=get_size(shape,dim);
	ret->data=mkl_malloc_wrapper(ret->size*sizeof(double));
	ret->contiguous=1;
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[5]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[5]+=1;
#endif
	return ret;
}

struct doublearray *makearr(size_t *shape, size_t dim){
	struct doublearray *ret=initializezeros(shape,dim);
	for (size_t i=0;i<ret->size;i++){
		ret->data[i]=i;
	}
	return ret;
}

struct doublearray *makearrwithdata(size_t *shape, size_t *stride, size_t dim, double *data){
	struct doublearray *ret=malloc(sizeof(struct doublearray));
	//ret=initializezeros(shape,dim);
	//ret->shape=copy_shape(shape,dim);
	ret->shape=copy_shape(shape,dim);
	ret->dim=dim;
	if (stride==NULL){
		ret->stride=get_stride(shape,dim);
	}
	else{
		ret->stride=copy_shape(stride,dim);
	}
	ret->size=get_size(shape,dim);
	ret->data=data;
	ret->contiguous=(*ret->stride * *ret->shape == ret->size);
	return ret;
}

void freearr(struct doublearray *arr){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	mkl_free_wrapper(arr->data,arr->size*sizeof(double));
	free(arr->shape);
	free(arr->stride);
	free(arr);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[6]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[6]+=1;
#endif
}

void freeallbutdata(struct doublearray *arr){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	free(arr->shape);
	free(arr->stride);
	free(arr);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[7]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[7]+=1;
#endif
}

void fastcopy(const double *in, double *out, size_t size){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	//while(size--){
	//	*out++=*in++;
	//}
	cblas_dcopy(size,in,1,out,1);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[8]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[8]+=1;
#endif
}

static inline void rec_copy(const double *in, double **out, const double ***x, double ***y, const size_t *shape, const size_t *stride, size_t dim){
	if (--dim){
		size_t len=*shape++;
		size_t skip=*stride++;
		while(len--){
			rec_copy(in,out,x,y,shape,stride,dim);
			in+=skip;
		}
	}
	else{
		*(*x)++=in;
		*(*y)++=*out;
		*out+=*shape;
	}
}

void copy(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	MKL_INT group_size_array[]={1};
	for (size_t i=1;i<dim;i++){
		group_size_array[0]*=*shape++;
	}
	MKL_INT n_array[]={*shape++};
	shape-=dim;
	MKL_INT x_inc[]={stride[dim-1]};
	MKL_INT y_inc[]={1};
	const double **x=malloc(group_size_array[0]*sizeof(double *));
	double **y=malloc(group_size_array[0]*sizeof(double *));
	rec_copy(in,&out,&x,&y,shape,stride,dim);
	x-=group_size_array[0];
	y-=group_size_array[0];
	cblas_dcopy_batch(n_array,x,x_inc,y,y_inc,1,group_size_array);
	free(x);
	free(y);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[9]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[9]+=1;
#endif
}

struct doublearray *makecontiguous(double *in, size_t *shape, size_t *stride, size_t dim){
	struct doublearray *out = initializeanything(shape,dim);
	copy(in,out->data,shape,stride,dim);
	return out;
}

static inline void rec_restrictedcopy(const double *in, double **out, const size_t *shape, const size_t *stride, const int *res, size_t dim, const size_t startind){
	if (--dim){
		size_t len=*shape++;
		size_t skip=*stride++;
		res++;
		in+=startind*skip;
		for (size_t i=startind;i<len;i++){
			rec_restrictedcopy(in,out,shape,stride,res,dim,(*res) ? i+1 : 0);
			in+=skip;
		}
	}
	else{
		cblas_dcopy(*shape-startind,in+startind*(*stride),*stride,*out,1);
		*out+=*shape-startind;
	}
}

void restrictedcopy(const double *in, double *out, const size_t *shape, const size_t *stride, const int *res, const size_t dim){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	rec_restrictedcopy(in,&out,shape,stride,res,dim,0);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[10]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[10]+=1;
#endif
}

static inline void rec_expandingcopy(const double **in, double *out, const size_t *shape, const size_t *stride, const int *res, size_t dim, const size_t startind){
	if (--dim){
		size_t len=*shape++;
		size_t skip=*stride++;
		res++;
		out+=startind*skip;
		for (size_t i=startind;i<len;i++){
			rec_expandingcopy(in,out,shape,stride,res,dim,(*res) ? i+1 : 0);
			out+=skip;
		}
	}
	else{
		cblas_dcopy(*shape-startind,*in,1,out+startind*(*stride),*stride);
		*in+=*shape-startind;
	}
}

void expandingcopy(const double *in, double *out, const size_t *shape, const size_t *stride, const int *res, const size_t dim){
	rec_expandingcopy(&in,out,shape,stride,res,dim,0);
}

void inplaceadd(const double *in, double *out, size_t size, const double alpha){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	//while(size--){
	//	*out++ +=alpha * *in++;
	//}
	cblas_daxpy(size,alpha,in,1,out,1);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[11]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[11]+=1;
#endif
}

void inplacescale(double *in, size_t size, const double alpha){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	//while(size--){
	//	*in++*=alpha;
	//}
	cblas_dscal(size,alpha,in,1);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[12]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[12]+=1;
#endif
}

//void transposeinplaceadd(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim, const double alpha){
//	clock_t start=clock();
//	inline void rec_add(const double *in, double **out, const size_t *shape, const size_t *stride, size_t dim, const double alpha){
//		if (--dim){
//			size_t len=*shape++;
//			size_t skip=*stride++;
//			while(len--){
//				rec_add(in,out,shape,stride,dim,alpha);
//				in+=skip;
//			}
//		}
//		else{
//			//size_t len=*shape;
//			//size_t skip=*stride;
//			//while(len--){
//			//	*(*out)++ +=alpha * *in;
//			//	in+=skip;
//			//}
//			cblas_daxpy(*shape,alpha,in,*stride,*out,1);
//			*out+=*shape;
//		}
//	}
//	rec_add(in,&out,shape,stride,dim,alpha);
//	clock_t end=clock();
//	arraytimings[13]+=((double) (end-start))/CLOCKS_PER_SEC;
//	arraycallcounts[13]+=1;
//}

static inline void rec_transposeinplaceadd(const double *in, double **out, const double ***x, double ***y, const size_t *shape, const size_t *stride, size_t dim){
	if (--dim){
		size_t len=*shape++;
		size_t skip=*stride++;
		while(len--){
			rec_transposeinplaceadd(in,out,x,y,shape,stride,dim);
			in+=skip;
		}
	}
	else{
		*(*x)++=in;
		*(*y)++=*out;
		*out+=*shape;
	}
}

void transposeinplaceadd(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim, const double alpha){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	MKL_INT group_size_array[]={1};
	for (size_t i=1;i<dim;i++){
		group_size_array[0]*=*shape++;
	}
	MKL_INT n_array[]={*shape++};
	shape-=dim;
	MKL_INT x_inc[]={stride[dim-1]};
	MKL_INT y_inc[]={1};
	const double **x=malloc(group_size_array[0]*sizeof(double *));
	double **y=malloc(group_size_array[0]*sizeof(double *));
	rec_transposeinplaceadd(in,&out,&x,&y,shape,stride,dim);
	x-=group_size_array[0];
	y-=group_size_array[0];
	cblas_daxpy_batch(n_array,&alpha,x,x_inc,y,y_inc,1,group_size_array);
	free(x);
	free(y);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[13]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[13]+=1;
#endif
}

static inline void rec_restrictedinplaceadd(const double *in, double **out, const size_t *shape, const size_t *stride, size_t dim, const double alpha, const int *res, const size_t startind){
	if (--dim){
		size_t len=*shape++;
		size_t skip=*stride++;
		res++;
		in+=startind*skip;
		for (size_t i=startind;i<len;i++){
			rec_restrictedinplaceadd(in,out,shape,stride,dim,alpha,res,(*res) ? i+1 : 0);
			in+=skip;
		}
	}
	else{
		cblas_daxpy(*shape-startind,alpha,in+startind*(*stride),*stride,*out,1);
		*out+=*shape-startind;
	}
}
void restrictedinplaceadd(const double *in, double *out, const size_t *shape, const size_t *stride, const size_t dim, const double alpha, const int *res){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	rec_restrictedinplaceadd(in,&out,shape,stride,dim,alpha,res,0);
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[14]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[14]+=1;
#endif
}

struct doublearray *transpose(const struct doublearray *in, const size_t *trans){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	struct doublearray *out=malloc(sizeof(struct doublearray));
	out->data=mkl_malloc_wrapper(in->size*sizeof(double));
	out->size=in->size;
	out->dim=in->dim;
	out->contiguous=1;
	if (trans==NULL){
		out->shape=copy_shape(in->shape,in->dim);
		if (in->contiguous){
			out->stride=copy_shape(in->stride,in->dim);
			fastcopy(in->data,out->data,in->size);
		}
		else{
			out->stride=get_stride(out->shape,out->dim);
			copy(in->data,out->data,out->shape,in->stride,in->dim);
		}
	}
	else{
		size_t *newstride = malloc(in->dim*sizeof(size_t));
		out->shape = malloc(in->dim*sizeof(size_t));
		for (size_t i=0;i<in->dim;i++){
			newstride[i]=in->stride[trans[i]];
			out->shape[i]=in->shape[trans[i]];
		}
		out->stride=get_stride(out->shape,out->dim);
		copy(in->data,out->data,out->shape,newstride,in->dim);
		free(newstride);
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[15]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[15]+=1;
#endif
	return out;
}

struct doublearray *transposeandreduce(const struct doublearray *in, const size_t *trans, const int *red){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	struct doublearray *out=malloc(sizeof(struct doublearray));
	out->contiguous=1;
	if (trans==NULL){
		out->dim=in->dim-sum(red,in->dim);
		out->shape=get_shape(in->shape,red,in->dim,out->dim);
		out->stride=get_stride(out->shape,out->dim);
		out->size=get_size(out->shape,out->dim);
		out->data=mkl_malloc_wrapper(out->size*sizeof(double));
		restrictedcopy(in->data,out->data,in->shape,in->stride,red,in->dim);
	}
	else{
		size_t *newstride = malloc(in->dim*sizeof(size_t));
		size_t *newshape = malloc(in->dim*sizeof(size_t));
		for (size_t i=0;i<in->dim;i++){
			newstride[i]=in->stride[trans[i]];
			newshape[i]=in->shape[trans[i]];
		}
		out->dim=in->dim-sum(red,in->dim);
		out->shape=get_shape(newshape,red,in->dim,out->dim);
		out->stride=get_stride(out->shape,out->dim);
		out->size=get_size(out->shape,out->dim);
		out->data=mkl_malloc_wrapper(out->size*sizeof(double));
		restrictedcopy(in->data,out->data,newshape,newstride,red,in->dim);
		free(newstride);
		free(newshape);
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[16]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[16]+=1;
#endif
	return out;
}

struct doublearray *arraytranspose(const struct doublearray *in, const size_t *trans, const int *red){
	if (red==NULL){
		return transpose(in,trans);
	}
	else{
		return transposeandreduce(in,trans,red);
	}
}

void inplacearrayadd(const struct doublearray *to_add, struct doublearray *target, const double alpha, const size_t *trans, const int *red){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	if (red==NULL){
		if (trans==NULL){
			if (to_add->contiguous){
				inplaceadd(to_add->data,target->data,to_add->size,alpha);
			}
			else{
				transposeinplaceadd(to_add->data,target->data,to_add->shape,to_add->stride,to_add->dim,alpha);
			}
		}
		else{
			size_t *newstride = malloc(to_add->dim*sizeof(size_t));
			size_t *newshape = malloc(to_add->dim*sizeof(size_t));
			for (size_t i=0;i<to_add->dim;i++){
				newstride[i]=to_add->stride[trans[i]];
				newshape[i]=to_add->shape[trans[i]];
			}
			transposeinplaceadd(to_add->data,target->data,newshape,newstride,to_add->dim,alpha);
			free(newstride);
			free(newshape);
		}
	}
	else{
		if (trans==NULL){
			restrictedinplaceadd(to_add->data,target->data,to_add->shape,to_add->stride,to_add->dim,alpha,red);
		}
		else{
			size_t *newstride = malloc(to_add->dim*sizeof(size_t));
			size_t *newshape = malloc(to_add->dim*sizeof(size_t));
			for (size_t i=0;i<to_add->dim;i++){
				newstride[i]=to_add->stride[trans[i]];
				newshape[i]=to_add->shape[trans[i]];
			}
			restrictedinplaceadd(to_add->data,target->data,newshape,newstride,to_add->dim,alpha,red);
			free(newstride);
			free(newshape);
		}
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[17]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[17]+=1;
#endif
}

struct doublearray *multisum(struct doublearray **inlist, const double *alphalist, size_t **translist, int *red, size_t len){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	struct doublearray *out=arraytranspose(*inlist++,*translist++,red);
	if (*alphalist!=1){
		inplacescale(out->data,out->size,*alphalist++);
	}
	else{
		alphalist++;
	}
	while(--len){
		inplacearrayadd(*inlist++,out,*alphalist++,*translist++,red);
	}
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[18]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[18]+=1;
#endif
	return out;
}

struct perm *makeperm(size_t ***perms,double *alphas,int **reds,size_t *sizes,size_t num){
	struct perm *ret=malloc(sizeof(struct perm));
	ret->perms=perms;
	ret->sizes=sizes;
	ret->totsize=get_size(ret->sizes,num);
	ret->num=num;
	ret->alphas=alphas;
	ret->reds=reds;
	return ret;
}

struct doublearray *applyperms(struct doublearray *in, struct perm *perm){
#ifdef ARRAYTIMING
	clock_t start=clock();
#endif
	if (perm==NULL){
#ifdef ARRAYTIMING
		clock_t end=clock();
		arraytimings[19]+=((double) (end-start))/CLOCKS_PER_SEC;
		arraycallcounts[19]+=1;
#endif
		return in;
	}
	struct doublearray *out;
	struct doublearray **inlist;
	size_t numcopy=perm->num;
	while (numcopy--){
		inlist=malloc(*perm->sizes*sizeof(struct doublearray *));
		size_t sizecopy=*perm->sizes;
		while (sizecopy--){
			*inlist++=in;
		}
		inlist-=*perm->sizes;
		out=multisum(inlist,perm->alphas,*perm->perms++,*perm->reds++,*perm->sizes);
		perm->alphas+=*perm->sizes++;
		freearr(in);
		free(inlist);
		in=out;
	}
	perm->sizes-=perm->num;
	perm->perms-=perm->num;
	perm->reds-=perm->num;
	perm->alphas-=perm->totsize;
#ifdef ARRAYTIMING
	clock_t end=clock();
	arraytimings[19]+=((double) (end-start))/CLOCKS_PER_SEC;
	arraycallcounts[19]+=1;
#endif
	return in;
}

struct doublearray *expandandpermute(struct doublearray *in, size_t *shape, size_t dim, int *red, struct perm *perm){
	struct doublearray *out;
	if (red==NULL){
		out=in;	
	}
	else{
		out = initializezeros(shape,dim);
		expandingcopy(in->data,out->data,out->shape,out->stride,red,out->dim);
		freearr(in);
	}
	out=applyperms(out,perm);
	return out;
}

#ifdef ARRAYTIMING
void printcumulativearraytimings(){
	printf("Array.c cumulative arraytimings:\n");
	printf("%30s  %15s %15s %9s\n","Name","Cum Time","Av Time","Calls");
	printf("%30s: %15.5f %15.8f %9ld\n","sumtime"                 ,arraytimings[0], arraytimings[0]/(double)arraycallcounts[0],arraycallcounts[0]);
	printf("%30s: %15.5f %15.8f %9ld\n","get_shapetime"           ,arraytimings[1], arraytimings[1]/(double)arraycallcounts[1],arraycallcounts[1]);
	printf("%30s: %15.5f %15.8f %9ld\n","copy_shapetime"          ,arraytimings[2], arraytimings[2]/(double)arraycallcounts[2],arraycallcounts[2]);
	printf("%30s: %15.5f %15.8f %9ld\n","get_stridetime"          ,arraytimings[3], arraytimings[3]/(double)arraycallcounts[3],arraycallcounts[3]);
	printf("%30s: %15.5f %15.8f %9ld\n","get_sizetime"            ,arraytimings[4], arraytimings[4]/(double)arraycallcounts[4],arraycallcounts[4]);
	printf("%30s: %15.5f %15.8f %9ld\n","makearrtime"             ,arraytimings[5], arraytimings[5]/(double)arraycallcounts[5],arraycallcounts[5]);
	printf("%30s: %15.5f %15.8f %9ld\n","freearrtime"             ,arraytimings[6], arraytimings[6]/(double)arraycallcounts[6],arraycallcounts[6]);
	printf("%30s: %15.5f %15.8f %9ld\n","freeallbutdatatime"      ,arraytimings[7], arraytimings[7]/(double)arraycallcounts[7],arraycallcounts[7]);
	printf("%30s: %15.5f %15.8f %9ld\n","fastcopytime"            ,arraytimings[8], arraytimings[8]/(double)arraycallcounts[8],arraycallcounts[8]);
	printf("%30s: %15.5f %15.8f %9ld\n","copytime"                ,arraytimings[9], arraytimings[9]/(double)arraycallcounts[9],arraycallcounts[9]);
	printf("%30s: %15.5f %15.8f %9ld\n","restrictedcopytime"      ,arraytimings[10],arraytimings[10]/(double)arraycallcounts[10],arraycallcounts[10]);
	printf("%30s: %15.5f %15.8f %9ld\n","inplaceaddtime"          ,arraytimings[11],arraytimings[11]/(double)arraycallcounts[11],arraycallcounts[11]);
	printf("%30s: %15.5f %15.8f %9ld\n","inplacescaletime"        ,arraytimings[12],arraytimings[12]/(double)arraycallcounts[12],arraycallcounts[12]);
	printf("%30s: %15.5f %15.8f %9ld\n","transposeinplaceaddtime" ,arraytimings[13],arraytimings[13]/(double)arraycallcounts[13],arraycallcounts[13]);
	printf("%30s: %15.5f %15.8f %9ld\n","restrictedinplaceaddtime",arraytimings[14],arraytimings[14]/(double)arraycallcounts[14],arraycallcounts[14]);
	printf("%30s: %15.5f %15.8f %9ld\n","transposetime"           ,arraytimings[15],arraytimings[15]/(double)arraycallcounts[15],arraycallcounts[15]);
	printf("%30s: %15.5f %15.8f %9ld\n","transposeandreducetime"  ,arraytimings[16],arraytimings[16]/(double)arraycallcounts[16],arraycallcounts[16]);
	printf("%30s: %15.5f %15.8f %9ld\n","inplacearrayaddtime"     ,arraytimings[17],arraytimings[17]/(double)arraycallcounts[17],arraycallcounts[17]);
	printf("%30s: %15.5f %15.8f %9ld\n","multisumtime"            ,arraytimings[18],arraytimings[18]/(double)arraycallcounts[18],arraycallcounts[18]);
	printf("%30s: %15.5f %15.8f %9ld\n","applypermstime"          ,arraytimings[19],arraytimings[19]/(double)arraycallcounts[19],arraycallcounts[19]);
}
#endif


