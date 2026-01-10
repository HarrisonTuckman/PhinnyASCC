#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mkl.h"
#include "array.h"
#include "batchengine.h"

void debugsimpleprint(const double *arr,const size_t size){                                                
    for (size_t i=0;i<size;i++){                                                          
        printf("%f ",*arr++);                                                             
    }                                                                                     
    printf("\n");                                                                         
}                

void debugsizetprint(const size_t *arr,const size_t size){                                                
    for (size_t i=0;i<size;i++){                                                          
        printf("%zu ",*arr++);                                                             
    }                                                                                     
    printf("\n");                                                                         
}                

double batchenginetimings[9]={0};
size_t batchenginecallcounts[9]={0};

size_t allocablemem=1e9;
//size_t allocablemem=2000000;
struct engine *eng;

void setallocablemem(size_t mem){
	allocablemem=mem;
}

struct engine {
	size_t size;
	size_t curl_position;
	size_t curr_position;
	size_t curres_position;
	size_t curbatch_position;
	size_t cleared_position;
	CBLAS_TRANSPOSE *ltrans;
	CBLAS_TRANSPOSE *rtrans;
	MKL_INT *m_array;
	MKL_INT *n_array;
	MKL_INT *k_array;
	double *alpha_array;
	const double **a_array;
	size_t *asize;
	MKL_INT *lda_array;
	const double **b_array;
	size_t *bsize;
	MKL_INT *ldb_array;
	double *beta_array;
	double **c_array;
	size_t *csize;
	MKL_INT *ldc_array;
	MKL_INT *group_size;
	struct perm **perms;
	struct doublearray **res;
	int *dellhs;
	int *delrhs;
	size_t **expandedshape;
	int **expandedred;
	size_t *expandeddim;
	struct doublearray **larr;
	struct doublearray **removestart;
	struct doublearray **removeend;
	struct doublearray **removefreer;
};

static inline void memcheck(const size_t size){
	if (size>allocablemem){
		//printf("Trying to restore memory\n");
		runbatch();
		clearlhs();
		if (size>allocablemem){
			printf("ERROR: Out of memory\n");
			printf("Can not allocate array of size %ld\n",size);
			exit(1);
		}
	}
}

void *mkl_malloc_wrapper(size_t size){
	memcheck(size);
	allocablemem-=size;
	//printf("Remaining allocable mem in bytes: %ld\n",allocablemem);
	return mkl_malloc(size,64);
}

void *mkl_calloc_wrapper(size_t num, size_t size){
	//printf("calloc %ld %ld\n",num,size);
	size_t temp=num*size;
	memcheck(temp);
	allocablemem-=temp;
	//printf("Remaining allocable mem in bytes: %ld\n",allocablemem);
	return mkl_calloc(num,size,64);
}

void mkl_free_wrapper(void *p,const size_t size){
	allocablemem+=size;
	//printf("Remaining allocable mem in bytes: %ld\n",allocablemem);
	mkl_free(p);
}

void initializeengine(size_t num){
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	eng=malloc(sizeof(struct engine));
	eng->size=num;
	eng->curl_position=0;
	eng->curr_position=0;
	eng->curres_position=0;
	eng->curbatch_position=0;
	eng->cleared_position=0;
	eng->ltrans=malloc(num*sizeof(CBLAS_TRANSPOSE));
	eng->rtrans=malloc(num*sizeof(CBLAS_TRANSPOSE));
	eng->m_array=malloc(num*sizeof(MKL_INT));
	eng->n_array=malloc(num*sizeof(MKL_INT));
	eng->k_array=malloc(num*sizeof(MKL_INT));
	eng->alpha_array=malloc(num*sizeof(double));
	eng->a_array=malloc(num*sizeof(double*));
	eng->asize=malloc(num*sizeof(size_t));
	eng->lda_array=malloc(num*sizeof(MKL_INT));
	eng->b_array=malloc(num*sizeof(double*));
	eng->bsize=malloc(num*sizeof(size_t));
	eng->ldb_array=malloc(num*sizeof(MKL_INT));
	eng->beta_array=malloc(num*sizeof(double));
	eng->c_array=malloc(num*sizeof(double*));
	eng->csize=malloc(num*sizeof(size_t));
	eng->ldc_array=malloc(num*sizeof(MKL_INT));
	eng->group_size=malloc(num*sizeof(MKL_INT));
	eng->perms=malloc(num*sizeof(struct perm *));
	eng->res=malloc(num*sizeof(struct doublearray *));
	eng->dellhs=malloc(num*sizeof(int));
	eng->delrhs=malloc(num*sizeof(int));
	eng->expandedshape=malloc(num*sizeof(size_t *));
	eng->expandedred=malloc(num*sizeof(int *));
	eng->expandeddim=malloc(num*sizeof(size_t));
	eng->larr=malloc(num*sizeof(struct doublearray *));
	eng->removestart=malloc(num*sizeof(struct doublearray *));
	eng->removeend=eng->removestart;
	eng->removefreer=eng->removestart;
	while(num--){
		*eng->group_size++=1;
	}
	eng->group_size-=eng->size;
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[0]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[0]+=1;
#endif
}

void freeengine(){
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	//printf("Final position %ld versus size %ld\n",eng->curres_position,eng->size);
	free(eng->ltrans-eng->curl_position);
	free(eng->rtrans-eng->curr_position);
	free(eng->m_array-eng->curl_position);
	free(eng->n_array-eng->curr_position);
	free(eng->k_array-eng->curl_position);
	free(eng->alpha_array-eng->curres_position);
	free(eng->a_array-eng->curl_position);
	free(eng->asize-eng->curl_position);
	free(eng->lda_array-eng->curl_position);
	free(eng->b_array-eng->curr_position);
	free(eng->bsize-eng->curr_position);
	free(eng->ldb_array-eng->curr_position);
	free(eng->c_array-eng->curres_position);
	free(eng->csize-eng->curres_position);
	free(eng->ldc_array-eng->curr_position);
	free(eng->beta_array-eng->curres_position);
	free(eng->group_size-eng->curbatch_position);
	free(eng->perms-eng->curres_position);
	free(eng->res-eng->curres_position);
	free(eng->dellhs-eng->curl_position);
	free(eng->delrhs-eng->curr_position);
	free(eng->expandedshape-eng->curres_position);
	free(eng->expandedred-eng->curres_position);
	free(eng->expandeddim-eng->curres_position);
	free(eng->larr-eng->curl_position);
	free(eng->removefreer);
	free(eng);
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[1]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[1]+=1;
#endif
}

void printafterpush(int move){
	printf("Post push %d\n",move);
	printf("asize %ld\n",*(eng->asize+move));
	printf("bsize %ld\n",*(eng->bsize+move));
	printf("csize %ld\n",*(eng->csize+move));
	printf("m %lld\n",*(eng->m_array+move));
	printf("k %lld\n",*(eng->k_array+move));
	printf("n %lld\n",*(eng->n_array+move));
	printf("llda %lld\n",*(eng->lda_array+move));
	printf("lldb %lld\n",*(eng->ldb_array+move));
	printf("lldc %lld\n",*(eng->ldc_array+move));
	printf("a %p\n",(eng->a_array+move));
	printf("b %p\n",(eng->b_array+move));
	printf("c %p\n",(eng->c_array+move));
	printf("alpha %f\n",*(eng->alpha_array+move));
	printf("beta %f\n",*(eng->alpha_array+move));
	debugsimpleprint(*(eng->a_array+move),*(eng->asize+move)/8);
	printf("\n");
	debugsimpleprint(*(eng->b_array+move),*(eng->bsize+move)/8);
}

void printdatafrompush(int move){
	printf("lhs:size:%ld ",*(eng->asize+move)/sizeof(double));
	debugsimpleprint(*(eng->a_array+move),*(eng->asize+move)/sizeof(double));
	printf("rhs:size:%ld ",*(eng->bsize+move)/sizeof(double));
	debugsimpleprint(*(eng->b_array+move),*(eng->bsize+move)/sizeof(double));
	printf("res:size:%ld ",*(eng->csize+move)/sizeof(double));
	debugsimpleprint(*(eng->c_array+move),*(eng->csize+move)/sizeof(double));
}

void pushlhs(struct doublearray *lhs, size_t lsplit, int dellhs, int usetrans){
	//printf("Entered pushlhs\n");
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	*eng->a_array++=lhs->data;
	*eng->larr++=lhs;
	*eng->asize++=lhs->size*sizeof(double);
	if (usetrans){
		*eng->ltrans++=CblasTrans;
		*eng->k_array++=lhs->size/lhs->stride[lsplit];
		*eng->m_array=lhs->stride[lsplit];
		*eng->lda_array++=*eng->m_array++;
	}
	else{
		*eng->ltrans++=CblasNoTrans;
		if (lsplit==-1){
			*eng->m_array++=1;
			*eng->k_array=lhs->size;
		}
		else{
			//debugsizetprint(lhs->stride,lhs->dim);
			*eng->m_array++=lhs->size/lhs->stride[lsplit];
			*eng->k_array=lhs->stride[lsplit];
		}
		*eng->lda_array++=*eng->k_array++;
	}
	if (dellhs){
		//freeallbutdata(lhs);
		*eng->dellhs++=1;
	}
	else{
		*eng->dellhs++=0;
	}
	eng->curl_position++;
	//printf("Exited pushlhs\n");
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[2]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[2]+=1;
#endif
}

void pushlhswithsuccessfullookup(size_t index,size_t lsplit){
	//printf("Entered pushlhswithsuccessfullookup\n");
	//pushlhs(*(eng->larr-(eng->curl_position-index)),lsplit,0);
	//size_t diff=eng->curl_position-index;
	//*eng->a_array=*(eng->a_array-diff);
	//eng->a_array++;
	//*eng->asize=*(eng->asize-diff);
	//eng->asize++;
	//*eng->m_array=*(eng->m_array-diff);
	//eng->m_array++;
	//*eng->k_array=*(eng->k_array-diff);
	//*eng->lda_array++=*eng->k_array++;
	//*eng->dellhs++=0;
	//eng->curl_position++;
	//printf("Exited pushlhswithsuccessfullookup\n");
}

void pushrhs(struct doublearray *rhs, size_t rsplit, int usetrans, int delrhs){
	//printf("Entered pushrhs\n");
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	int iscontig=rhs->contiguous;
	if (!iscontig){
		rhs=makecontiguous(rhs->data,rhs->shape,rhs->stride,rhs->dim);
	}
	*eng->b_array++=rhs->data;
	*eng->bsize++=rhs->size*sizeof(double);
	if (usetrans){
		*eng->rtrans++=CblasTrans;
		*eng->n_array=rhs->size/rhs->stride[rsplit];
		*eng->ldb_array++=rhs->stride[rsplit];
		*eng->ldc_array++=*eng->n_array++;
	}
	else{
		*eng->rtrans++=CblasNoTrans;
		if (rsplit==-1){
			*eng->n_array=rhs->size;
		}
		else{
			*eng->n_array=rhs->stride[rsplit];
		}
		*eng->ldb_array++=*eng->n_array;
		*eng->ldc_array++=*eng->n_array++;
	}
	if (delrhs || !iscontig){
		freeallbutdata(rhs);
	}
	*eng->delrhs++=(delrhs || !iscontig);
	eng->curr_position++;
	//printf("Exited pushrhs\n");
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[3]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[3]+=1;
#endif
}

void pushres(struct doublearray *res, struct perm *perms, size_t *expandedshape, int *expandedred, size_t expandeddim, double alpha, double beta){
	//printf("Entered pushres\n");
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	*eng->c_array++=res->data;
	*eng->csize++=res->size*sizeof(double);
	*eng->alpha_array++=alpha;
	*eng->beta_array++=beta;
	*eng->perms++=perms;
	*eng->res++=res;
	*eng->expandedshape++=expandedshape;
	*eng->expandedred++=expandedred;
	*eng->expandeddim++=expandeddim;
	eng->curres_position++;
	//printf("Exited pushres\n");
	//printafterpush(-1);
	//printdatafrompush(-1);
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[4]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[4]+=1;
#endif
}

void runbatch(){
	//printf("Entered runbatch\n");
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	MKL_INT group_count;
	size_t ldiff=eng->curl_position-eng->curbatch_position;
	size_t rdiff=eng->curr_position-eng->curbatch_position;
	size_t resdiff=eng->curres_position-eng->curbatch_position;
	//printf("positions %ld %ld %ld %ld\n",eng->curl_position,eng->curr_position,eng->curres_position,eng->curbatch_position);
	//printf("diffs %ld %ld %ld\n",ldiff,rdiff,resdiff);
	if (ldiff<rdiff){
		if (ldiff<resdiff){
			group_count=ldiff;
		}
		else{
			group_count=resdiff;
		}
	}
	else{
		if (rdiff<resdiff){
			group_count=rdiff;
		}
		else{
			group_count=resdiff;
		}
	}
	//printf("Entered mkl with group count of %lld\n",group_count);
	//printf("Updating pointers\n");
	eng->a_array-=ldiff;
	eng->b_array-=rdiff;
	eng->c_array-=resdiff;
	eng->asize-=ldiff;
	eng->bsize-=rdiff;
	eng->csize-=resdiff;
	eng->m_array-=ldiff;
	eng->k_array-=ldiff;
	eng->n_array-=rdiff;
	eng->lda_array-=ldiff;
	eng->ldb_array-=rdiff;
	eng->ldc_array-=rdiff;
	eng->alpha_array-=resdiff;
	eng->beta_array-=resdiff;
	eng->perms-=resdiff;
	eng->res-=resdiff;
	eng->expandedshape-=resdiff;
	eng->expandedred-=resdiff;
	eng->expandeddim-=resdiff;
	eng->ltrans-=ldiff;
	eng->rtrans-=rdiff;
	eng->delrhs-=rdiff;
	//for (int i=0;i<group_count;i++){
	//	printafterpush(i);
	//}
	//printf("ready for blas\n");
	cblas_dgemm_batch(CblasRowMajor,eng->ltrans,eng->rtrans,eng->m_array,eng->n_array,eng->k_array,eng->alpha_array,eng->a_array,eng->lda_array,eng->b_array,eng->ldb_array,eng->beta_array,eng->c_array,eng->ldc_array,group_count,eng->group_size);
	//printf("ran blas\n");
	//printf("Restoring pointers\n");
	eng->a_array+=ldiff;
	eng->c_array+=resdiff;
	eng->asize+=ldiff;
	eng->csize+=resdiff;
	eng->m_array+=ldiff;
	eng->k_array+=ldiff;
	eng->n_array+=rdiff;
	eng->lda_array+=ldiff;
	eng->ldb_array+=rdiff;
	eng->ldc_array+=rdiff;
	eng->alpha_array+=resdiff;
	eng->beta_array+=resdiff;
	eng->ltrans+=ldiff;
	eng->rtrans+=rdiff;
	eng->group_size+=group_count;
	eng->curbatch_position+=group_count;
	size_t groupcopy=group_count;
	size_t extrar=rdiff-group_count;
	size_t extrares=resdiff-group_count;
	//printf("extras %ld %ld\n",extrar,extrares);
	//printf("Freeing and permuting\n");
	while(group_count--){
		//printf("%lld\n",groupcopy-group_count);
		//printf("free\n");
		if (*eng->delrhs++){
			mkl_free_wrapper((double*)*eng->b_array++,*eng->bsize++);
		}
		else{
			eng->b_array++;
			eng->bsize++;
		}
		//printf("perm\n");
		*eng->res=expandandpermute(*eng->res,*eng->expandedshape++,*eng->expandeddim++,*eng->expandedred++,*eng->perms++);
		eng->res++;
	}
	//printf("Extra pointer moves\n");
	eng->b_array+=extrar;
	eng->bsize+=extrar;
	eng->delrhs+=extrar;
	eng->res+=extrares;
	eng->expandedshape+=extrares;
	eng->expandeddim+=extrares;
	eng->expandedred+=extrares;
	eng->perms+=extrares;
	removeres();
	//printf("check this right now %lld\n",eng->group_count);
	//for (int i=0;i<groupcopy;i++){
	//	struct doublearray *temp=retrieveres(eng->curres_position-(groupcopy-i));
	//	printf("Size %ld: Values for %d:",temp->size,(int) (eng->curres_position-(groupcopy-i)));
	//	debugsimpleprint(temp->data,temp->size);
	//}
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[5]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[5]+=1;
#endif
	//printf("Exited runbatch\n");
}

void clearlhs(){
	////printf("Entered clearlhs\n");
	////clock_t start=clock();
	//size_t diff=eng->curl_position-eng->cleared_position;
	////eng->a_array-=diff;
	////eng->asize-=diff;
	//eng->dellhs-=diff;
	//eng->larr-=diff;
	//size_t num=eng->curbatch_position-eng->cleared_position;
	//size_t extral=diff-num;
	//printf("%d %d %d %d %d\n",(int) eng->curl_position,(int) eng->cleared_position,(int) eng->curbatch_position,(int) diff,(int) num);
	//while (num--){
	//	if (*eng->dellhs++){
	//		//mkl_free_wrapper((double*)*eng->a_array++,*eng->asize++);
	//		freearr(*eng->larr);
	//	}
	//	*eng->larr++=NULL;
	//}
	////eng->a_array+=extral;
	////eng->asize+=extral;
	//eng->dellhs+=extral;
	//eng->larr+=extral;
	//eng->cleared_position=eng->curbatch_position;
	////clock_t end=clock();
	////batchenginetimings[4]+=((double) (end-start))/CLOCKS_PER_SEC;
	////batchenginecallcounts[4]+=1;
	////printf("Exited clearlhs\n");
	
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	size_t num=eng->curbatch_position-eng->cleared_position;
	size_t diff=eng->curl_position-eng->curbatch_position;	
	size_t down=diff;
	while (down--){
		if (*--eng->dellhs){
			--eng->larr;
			--eng->a_array;
		}
		else{
			//printf("Caught a sneaky one\n");
			--eng->larr;
			*eng->larr=arraytranspose(*eng->larr,NULL,NULL);
			*--eng->a_array=(*eng->larr)->data;
			*eng->dellhs=1;
		}
	}
	eng->dellhs-=num;
	eng->larr-=num;
	while (num--){
		if (*eng->dellhs++){
			//mkl_free_wrapper((double*)*eng->a_array++,*eng->asize++);
			freearr(*eng->larr);
		}
		*eng->larr++=NULL;
	}
	eng->dellhs+=diff;
	eng->larr+=diff;
	eng->a_array+=diff;
	eng->cleared_position=eng->curbatch_position;
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[6]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[6]+=1;
#endif

			
}

void queueremoval(size_t val){
	*eng->removeend++=*(eng->res-(eng->curres_position-val));
}

void removeres(){
	//printf("Entered removeres\n");
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	while (eng->removestart!=eng->removeend){
		freearr(*eng->removestart++);
	}
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[7]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[7]+=1;
#endif
	//printf("Exited removeres\n");
}

struct doublearray *retrieveres(size_t val){
	//printf("Entered retrieveres\n");
	return *(eng->res-(eng->curres_position-val));
}

void leftlookupandpush(size_t index, const struct doublearray *in, const size_t *trans, const int *red,size_t lsplit,int usetrans){
	//if (index<eng->cleared_position){
	//	pushlhs(arraytranspose(in,trans,red),lsplit,1);
	//}
	//else{
	//	pushlhswithsuccessfullookup(index,lsplit);
	//}
	struct doublearray *cur=*(eng->larr-(eng->curl_position-index));
	if (cur==NULL){
		//printf("Got NULL\n");
		pushlhs(arraytranspose(in,trans,red),lsplit,1,usetrans);
	}
	else{
		//printf("No NULL\n");
		pushlhs(cur,lsplit,0,usetrans);
	}
}

void cleanupengine(){
#ifdef ENGINETIMING	
	clock_t start=clock();
#endif
	clearlhs();
	removeres();
	freeengine();
#ifdef ENGINETIMING	
	clock_t end=clock();
	batchenginetimings[8]+=((double) (end-start))/CLOCKS_PER_SEC;
	batchenginecallcounts[8]+=1;
	printcumulativearraytimings();
	printcumulativeenginetimings();
#endif
}

#ifdef ENGINETIMING	
void printcumulativeenginetimings(){
	printf("Batchengine.c cumulative batchenginetimings:\n");
	printf("%30s  %15s %15s %9s\n","Name","Cum Time","Av Time","Calls");
	printf("%30s: %15.5f %15.8f %9ld\n","initializeengine"                 ,batchenginetimings[0], batchenginetimings[0]/(double)batchenginecallcounts[0],batchenginecallcounts[0]);
	printf("%30s: %15.5f %15.8f %9ld\n","freeengine"           ,batchenginetimings[1], batchenginetimings[1]/(double)batchenginecallcounts[1],batchenginecallcounts[1]);
	printf("%30s: %15.5f %15.8f %9ld\n","pushlhs"          ,batchenginetimings[2], batchenginetimings[2]/(double)batchenginecallcounts[2],batchenginecallcounts[2]);
	printf("%30s: %15.5f %15.8f %9ld\n","pushrhs"          ,batchenginetimings[3], batchenginetimings[3]/(double)batchenginecallcounts[3],batchenginecallcounts[3]);
	printf("%30s: %15.5f %15.8f %9ld\n","pushres"          ,batchenginetimings[4], batchenginetimings[4]/(double)batchenginecallcounts[4],batchenginecallcounts[4]);
	printf("%30s: %15.5f %15.8f %9ld\n","runbatch"          ,batchenginetimings[5], batchenginetimings[5]/(double)batchenginecallcounts[5],batchenginecallcounts[5]);
	printf("%30s: %15.5f %15.8f %9ld\n","clearlhs"            ,batchenginetimings[6], batchenginetimings[6]/(double)batchenginecallcounts[6],batchenginecallcounts[6]);
	printf("%30s: %15.5f %15.8f %9ld\n","removeres"             ,batchenginetimings[7], batchenginetimings[7]/(double)batchenginecallcounts[7],batchenginecallcounts[7]);
	printf("%30s: %15.5f %15.8f %9ld\n","cleanupengine"      ,batchenginetimings[8], batchenginetimings[8]/(double)batchenginecallcounts[8],batchenginecallcounts[8]);
}
#endif
