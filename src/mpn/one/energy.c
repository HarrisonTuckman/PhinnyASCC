#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void energy(double ***lowT,double **T,double **allbras,double **hams,size_t s,size_t n,size_t v){
	size_t c=n-s;
	size_t u=v-s;
	size_t p=n+s;

    struct doublearray *fhh=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fhp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fph=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fpp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *gaphhp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhhh=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhhp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhph=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhpp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghphh=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghphp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghpph=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghppp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gphhp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gphph=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gphpp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gpphh=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gpphp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gpppp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *f0hp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);

	struct doublearray *t1_0_o1=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o1=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	T=*lowT++;
	struct doublearray *t1_0_o0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);

	double *bra0_0__ket0_0=*allbras++;

	size_t *transarray[] = {(size_t []) {0,2,1,3}};

	initializeengine(4);

	//x0
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[0]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	runbatch();
	//x1
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,fhp,retrieveres(0)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,0,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x2
	pushlhs(t1_0_o1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0hp,f0hp},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x3
	pushlhs(t2_0_o0,-1,0,0);
	pushrhs(ghhpp,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	runbatch();
	struct doublearray *bra0_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(1),retrieveres(2),retrieveres(3)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3);
	fastcopy(bra0_0__ket0_0term->data,bra0_0__ket0_0,bra0_0__ket0_0term->size);
	freearr(bra0_0__ket0_0term);
	queueremoval(1);
	queueremoval(2);
	queueremoval(3);

    freeallbutdata(fhh);
    freeallbutdata(fhp);
    freeallbutdata(fph);
    freeallbutdata(fpp);
    freeallbutdata(gaphhp);
    freeallbutdata(ghhhh);
    freeallbutdata(ghhhp);
    freeallbutdata(ghhph);
    freeallbutdata(ghhpp);
    freeallbutdata(ghphh);
    freeallbutdata(ghphp);
    freeallbutdata(ghpph);
    freeallbutdata(ghppp);
    freeallbutdata(gphhp);
    freeallbutdata(gphph);
    freeallbutdata(gphpp);
    freeallbutdata(gpphh);
    freeallbutdata(gpphp);
    freeallbutdata(gpppp);
    freeallbutdata(f0hp);

	freeallbutdata(t1_0_o1);
	freeallbutdata(t2_0_o1);
	freeallbutdata(t1_0_o0);
	freeallbutdata(t2_0_o0);

	cleanupengine();
}
