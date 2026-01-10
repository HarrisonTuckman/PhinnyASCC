#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void ressameord(double ***lowT,double **T,double **allbras,double **hams,size_t s,size_t n,size_t v){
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
    struct doublearray *f0hh=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *f0pp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);

	struct doublearray *t1_0_o1=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o1=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	T=*lowT++;
	struct doublearray *t1_0_o0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);

	double *bra1_0__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;

	size_t *transarray[] = {(size_t []) {0,1,3,2},(size_t []) {1,0},(size_t []) {0,2,3,1},(size_t []) {0,2,1,3},(size_t []) {3,0,1,2},(size_t []) {0,3,1,2}};

	initializeengine(22);

	//x0
	pushlhs(t1_0_o1,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x6
	pushlhs(t1_0_o1,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x7
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x8
	pushlhs(t1_0_o1,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x9
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x10
	pushlhs(t1_0_o1,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x11
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x12
	pushlhs(t1_0_o1,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x13
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	runbatch();
	//x2
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(retrieveres(0),0,1,0);
	queueremoval(0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3
	pushlhs(t1_0_o1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(1)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x14
	pushlhs(arraytranspose(t2_0_o0,transarray[0],NULL),2,1,0);
	pushrhs(retrieveres(2),0,1,0);
	queueremoval(2);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15
	pushlhs(arraytranspose(t2_0_o1,transarray[0],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(3)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(retrieveres(4),0,1,0);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17
	pushlhs(t2_0_o1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(5)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x18
	pushlhs(t2_0_o0,0,0,1);
	pushrhs(retrieveres(6),0,1,0);
	queueremoval(6);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19
	pushlhs(t2_0_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),0,1,1);
	queueremoval(7);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20
	pushlhs(arraytranspose(t2_0_o0,transarray[2],NULL),2,1,0);
	pushrhs(retrieveres(8),0,1,0);
	queueremoval(8);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21
	pushlhs(arraytranspose(t2_0_o1,transarray[2],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),0,1,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4
	pushlhs(t1_0_o1,0,0,1);
	pushrhs(f0hh,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x5
	pushlhs(arraytranspose(t2_0_o1,transarray[3],NULL),1,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	runbatch();
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(10),retrieveres(11),retrieveres(20),retrieveres(21)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[1],NULL},NULL,4);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(10);
	queueremoval(11);
	queueremoval(20);
	queueremoval(21);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(14),retrieveres(15),retrieveres(16),retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[0],transarray[0],NULL,NULL,transarray[4],transarray[4],transarray[5],transarray[5]},NULL,8);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(12);
	queueremoval(13);
	queueremoval(14);
	queueremoval(15);
	queueremoval(16);
	queueremoval(17);
	queueremoval(18);
	queueremoval(19);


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
    freeallbutdata(f0hh);
    freeallbutdata(f0pp);

	freeallbutdata(t1_0_o1);
	freeallbutdata(t2_0_o1);
	freeallbutdata(t1_0_o0);
	freeallbutdata(t2_0_o0);

	cleanupengine();
}
