#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void calc_res(double **T,double **allbras,double **hams,size_t s,size_t n,size_t v){
	size_t c=n-s;
	size_t u=v-s;
	size_t p=n+s;

	struct doublearray *f0hh=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
	struct doublearray *f0hp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
	struct doublearray *f0ph=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
	struct doublearray *f0pp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);

	struct doublearray *t1_0_o0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);

	double *bra0_0__ket0_0=*allbras++;
	double *bra1_0__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;

	size_t *transarray[] = {(size_t []) {0,1,3,2},(size_t []) {1,0},(size_t []) {0,2,3,1},(size_t []) {0,2,1,3},(size_t []) {3,0,1,2},(size_t []) {0,3,1,2}};

	initializeengine(13);

	//x1
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x5
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x6
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x7
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x8
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	runbatch();
	//x2
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(0)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x9
	pushlhs(arraytranspose(t2_0_o0,transarray[0],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(1)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(2)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11
	pushlhs(t2_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),0,1,1);
	queueremoval(3);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12
	pushlhs(arraytranspose(t2_0_o0,transarray[2],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),0,1,1);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x0
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0hp,f0hp},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x3
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hh,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x4
	pushlhs(arraytranspose(t2_0_o0,transarray[3],NULL),1,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	runbatch();
	struct doublearray *bra0_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {NULL},NULL,1);
	fastcopy(bra0_0__ket0_0term->data,bra0_0__ket0_0,bra0_0__ket0_0term->size);
	freearr(bra0_0__ket0_0term);
	queueremoval(10);
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {f0ph,retrieveres(5),retrieveres(11),retrieveres(12)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],NULL,transarray[1],NULL},NULL,4);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(5);
	queueremoval(11);
	queueremoval(12);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(6),retrieveres(7),retrieveres(8),retrieveres(9)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[0],NULL,transarray[4],transarray[5]},NULL,4);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(6);
	queueremoval(7);
	queueremoval(8);
	queueremoval(9);

	freeallbutdata(f0hh);
	freeallbutdata(f0hp);
	freeallbutdata(f0ph);
	freeallbutdata(f0pp);

	freeallbutdata(t1_0_o0);
	freeallbutdata(t2_0_o0);

	cleanupengine();
}
