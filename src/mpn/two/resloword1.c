#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void resloword1(double ***lowT,double **T,double **allbras,double **hams,size_t s,size_t n,size_t v){
	size_t c=n-s;
	size_t u=v-s;
	size_t p=n+s;

    struct doublearray *fhc=makearrwithdata((size_t []) {s,c},NULL,2,*hams++);
    struct doublearray *fpc=makearrwithdata((size_t []) {s,c},NULL,2,*hams++);
    struct doublearray *fuc=makearrwithdata((size_t []) {u,c},NULL,2,*hams++);
    struct doublearray *fuh=makearrwithdata((size_t []) {u,s},NULL,2,*hams++);
    struct doublearray *fup=makearrwithdata((size_t []) {u,s},NULL,2,*hams++);
    struct doublearray *gahucc=makearrwithdata((size_t []) {s,u,c,c},NULL,4,*hams++);
    struct doublearray *gahucp=makearrwithdata((size_t []) {s,u,c,s},NULL,4,*hams++);
    struct doublearray *gahuhc=makearrwithdata((size_t []) {s,u,s,c},NULL,4,*hams++);
    struct doublearray *gaphcp=makearrwithdata((size_t []) {s,s,c,s},NULL,4,*hams++);
    struct doublearray *gapucp=makearrwithdata((size_t []) {s,u,c,s},NULL,4,*hams++);
    struct doublearray *gauhcp=makearrwithdata((size_t []) {u,s,c,s},NULL,4,*hams++);
    struct doublearray *gauhhp=makearrwithdata((size_t []) {u,s,s,s},NULL,4,*hams++);
    struct doublearray *gauucp=makearrwithdata((size_t []) {u,u,c,s},NULL,4,*hams++);
    struct doublearray *gccuu=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*hams++);
    struct doublearray *ghhcc=makearrwithdata((size_t []) {s,s,c,c},NULL,4,*hams++);
    struct doublearray *ghhcp=makearrwithdata((size_t []) {s,s,c,s},NULL,4,*hams++);
    struct doublearray *ghhhc=makearrwithdata((size_t []) {s,s,s,c},NULL,4,*hams++);
    struct doublearray *ghhpc=makearrwithdata((size_t []) {s,s,s,c},NULL,4,*hams++);
    struct doublearray *ghpcc=makearrwithdata((size_t []) {s,s,c,c},NULL,4,*hams++);
    struct doublearray *ghpch=makearrwithdata((size_t []) {s,s,c,s},NULL,4,*hams++);
    struct doublearray *ghpcp=makearrwithdata((size_t []) {s,s,c,s},NULL,4,*hams++);
    struct doublearray *ghphc=makearrwithdata((size_t []) {s,s,s,c},NULL,4,*hams++);
    struct doublearray *ghppc=makearrwithdata((size_t []) {s,s,s,c},NULL,4,*hams++);
    struct doublearray *ghucc=makearrwithdata((size_t []) {s,u,c,c},NULL,4,*hams++);
    struct doublearray *ghuch=makearrwithdata((size_t []) {s,u,c,s},NULL,4,*hams++);
    struct doublearray *ghucp=makearrwithdata((size_t []) {s,u,c,s},NULL,4,*hams++);
    struct doublearray *ghuhc=makearrwithdata((size_t []) {s,u,s,c},NULL,4,*hams++);
    struct doublearray *ghuhh=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *ghuhp=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *ghupc=makearrwithdata((size_t []) {s,u,s,c},NULL,4,*hams++);
    struct doublearray *ghuph=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *ghupp=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *gphcp=makearrwithdata((size_t []) {s,s,c,s},NULL,4,*hams++);
    struct doublearray *gphpc=makearrwithdata((size_t []) {s,s,s,c},NULL,4,*hams++);
    struct doublearray *gppcc=makearrwithdata((size_t []) {s,s,c,c},NULL,4,*hams++);
    struct doublearray *gppcp=makearrwithdata((size_t []) {s,s,c,s},NULL,4,*hams++);
    struct doublearray *gpphc=makearrwithdata((size_t []) {s,s,s,c},NULL,4,*hams++);
    struct doublearray *gpucc=makearrwithdata((size_t []) {s,u,c,c},NULL,4,*hams++);
    struct doublearray *gpucp=makearrwithdata((size_t []) {s,u,c,s},NULL,4,*hams++);
    struct doublearray *gpuhc=makearrwithdata((size_t []) {s,u,s,c},NULL,4,*hams++);
    struct doublearray *gpuhh=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *gpuhp=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *gpupp=makearrwithdata((size_t []) {s,u,s,s},NULL,4,*hams++);
    struct doublearray *guhcp=makearrwithdata((size_t []) {u,s,c,s},NULL,4,*hams++);
    struct doublearray *guhhp=makearrwithdata((size_t []) {u,s,s,s},NULL,4,*hams++);
    struct doublearray *guhpc=makearrwithdata((size_t []) {u,s,s,c},NULL,4,*hams++);
    struct doublearray *guhpp=makearrwithdata((size_t []) {u,s,s,s},NULL,4,*hams++);
    struct doublearray *gupcp=makearrwithdata((size_t []) {u,s,c,s},NULL,4,*hams++);
    struct doublearray *guphc=makearrwithdata((size_t []) {u,s,s,c},NULL,4,*hams++);
    struct doublearray *guphp=makearrwithdata((size_t []) {u,s,s,s},NULL,4,*hams++);
    struct doublearray *guppp=makearrwithdata((size_t []) {u,s,s,s},NULL,4,*hams++);
    struct doublearray *guucp=makearrwithdata((size_t []) {u,u,c,s},NULL,4,*hams++);
    struct doublearray *guuhc=makearrwithdata((size_t []) {u,u,s,c},NULL,4,*hams++);
    struct doublearray *guuhh=makearrwithdata((size_t []) {u,u,s,s},NULL,4,*hams++);
    struct doublearray *guuhp=makearrwithdata((size_t []) {u,u,s,s},NULL,4,*hams++);
    struct doublearray *guupp=makearrwithdata((size_t []) {u,u,s,s},NULL,4,*hams++);

	T=*lowT++;
	struct doublearray *t1_0_o0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	T=*lowT++;
	struct doublearray *t1_0_o1=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o1=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);

	double *bra1_0__ket0_0=*allbras++;
	double *bra1_1__ket0_0=*allbras++;
	double *bra1_2__ket0_0=*allbras++;
	double *bra1_3__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;
	double *bra2_12__ket0_0=*allbras++;
	double *bra2_13__ket0_0=*allbras++;
	double *bra2_15__ket0_0=*allbras++;
	double *bra2_1__ket0_0=*allbras++;
	double *bra2_3__ket0_0=*allbras++;
	double *bra2_4__ket0_0=*allbras++;
	double *bra2_5__ket0_0=*allbras++;
	double *bra2_6__ket0_0=*allbras++;
	double *bra2_7__ket0_0=*allbras++;
	double *bra3_0__ket0_0=*allbras++;
	double *bra3_1__ket0_0=*allbras++;
	double *bra3_2__ket0_0=*allbras++;
	double *bra3_4__ket0_0=*allbras++;
	double *bra3_8__ket0_0=*allbras++;

	size_t *transarray[] = {(size_t []) {1,0,3,2},(size_t []) {1,3,0,2},(size_t []) {0,2,1,3},(size_t []) {2,1,0,3},(size_t []) {1,0,2,3},(size_t []) {0,3,1,2},(size_t []) {1,2,0,3},(size_t []) {0,2,3,1},(size_t []) {0,1,3,2},(size_t []) {2,0,1,3},(size_t []) {1,0},(size_t []) {3,0,1,2},(size_t []) {0,3,2,1},(size_t []) {2,3,0,1},(size_t []) {3,2,1,0},(size_t []) {1,3,2,0},(size_t []) {0,1,5,4,2,3},(size_t []) {0,1,5,2,3,4},(size_t []) {3,0,5,1,2,4},(size_t []) {0,3,5,1,2,4},(size_t []) {0,4,5,1,2,3},(size_t []) {4,0,5,1,2,3},(size_t []) {0,1,2,3,4,5},(size_t []) {0,1,2,4,3,5},(size_t []) {0,1,2,3,5,4},(size_t []) {0,2,1,3,4,5}};
	int *redarray[] = {(int []) {0,1,0,0},(int []) {0,0,0,0,1,0},(int []) {0,0,0,1},(int []) {0,0,0,0,0,1},(int []) {0,0,1,0,0,0}};
	struct perm *permarray[] = {makeperm((size_t **[]) {(size_t *[]) {transarray[22],transarray[23]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1),makeperm((size_t **[]) {(size_t *[]) {transarray[22],transarray[24]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1),makeperm((size_t **[]) {(size_t *[]) {transarray[22],transarray[25]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1)};

	initializeengine(66);

	//x9
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x32
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	runbatch();
	//x10
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(0)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x0
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x4
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x11
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghuhp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x12
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghuph,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x13
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x14
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x15
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(guhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x23
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x28
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(guupp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x33
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghppc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcp,retrieveres(1)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x35
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhhc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x38
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(ghhcp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghupc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x50
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(ghucp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x55
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghupc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x56
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(gahucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x57
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(guhcp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x58
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(gauhcp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	runbatch();
	//x16
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(2),retrieveres(5)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL},NULL,3),2,1,1);
	queueremoval(2);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x40
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),ghpch,retrieveres(14)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[5],transarray[6]},NULL,3),0,0,1);
	queueremoval(13);
	queueremoval(14);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x43
	pushlhs(arraytranspose(t2_0_o0,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpc,retrieveres(1)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(3)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x5
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhc,retrieveres(4)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,0,1);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x17
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(6);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x18
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(7)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(7);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19
	pushlhs(t2_0_o0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(8)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(8);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21
	pushlhs(arraytranspose(t2_0_o0,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),ghuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x24
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghpcc,retrieveres(10)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),0,0,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x29
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(11)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x39
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(12)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(12);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x42
	pushlhs(arraytranspose(t2_0_o0,transarray[7],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhc,retrieveres(15)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,0,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45
	pushlhs(t2_0_o0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16),ghhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	queueremoval(16);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x47
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(17)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(17);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x52
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18),ghuch},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[5]},NULL,2),0,0,1);
	queueremoval(18);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x59
	pushlhs(arraytranspose(t2_0_o0,transarray[8],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,s,s,u,s,c},6),NULL,(size_t []) {s,s,s,u,s,c},NULL,6,1.0,0);
	//x60
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucp,retrieveres(20)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x61
	pushlhs(t2_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),ghuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[2]},NULL,2),0,0,1);
	queueremoval(21);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x62
	leftlookupandpush(35,t2_0_o0,transarray[7],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gahuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[2]},NULL,2),0,0,1);
	queueremoval(22);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x2
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhp,gauhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x3
	pushlhs(t2_0_o0,0,0,0);
	pushrhs(guhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x6
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcp,gaphcp},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x7
	pushlhs(arraytranspose(t2_0_o0,transarray[9],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x8
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcp,gauhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x20
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghuhh,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x22
	pushlhs(arraytranspose(t2_0_o0,transarray[2],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhhp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x25
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghpcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x26
	pushlhs(t2_0_o0,1,0,1);
	pushrhs(ghhcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x30
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(guuhp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x31
	pushlhs(t2_0_o0,1,0,0);
	pushrhs(guupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x41
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghphc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x44
	leftlookupandpush(49,t2_0_o0,transarray[2],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x48
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghuhc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x49
	leftlookupandpush(56,t2_0_o0,transarray[2],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x51
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(gpucp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x53
	leftlookupandpush(25,t2_0_o0,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x54
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(guucp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x63
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauucp},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[0],(size_t []) {s,s,s,u,u,c},redarray[1],6,-1.0,0);
	//x64
	leftlookupandpush(39,t2_0_o0,transarray[8],NULL,2,0);
	pushrhs(guucp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,1.0,0);
	//x65
	leftlookupandpush(42,t2_0_o0,transarray[7],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gahucc},(double []) {1.0},(size_t *[]) {NULL},redarray[2],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[1],(size_t []) {s,s,s,u,c,c},redarray[3],6,-1.0,0);
	//x66
	pushlhs(t2_0_o0,0,0,1);
	pushrhs(ghucc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	runbatch();
	struct doublearray *bra1_1__ket0_0term=multisum((struct doublearray *[]) {fuh,retrieveres(26),retrieveres(43),retrieveres(44)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],NULL,transarray[10],NULL},NULL,4);
	fastcopy(bra1_1__ket0_0term->data,bra1_1__ket0_0,bra1_1__ket0_0term->size);
	freearr(bra1_1__ket0_0term);
	queueremoval(26);
	queueremoval(43);
	queueremoval(44);
	struct doublearray *bra1_2__ket0_0term=multisum((struct doublearray *[]) {fpc,retrieveres(27),retrieveres(45),retrieveres(46)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[10]},NULL,4);
	fastcopy(bra1_2__ket0_0term->data,bra1_2__ket0_0,bra1_2__ket0_0term->size);
	freearr(bra1_2__ket0_0term);
	queueremoval(27);
	queueremoval(45);
	queueremoval(46);
	struct doublearray *bra1_3__ket0_0term=multisum((struct doublearray *[]) {fuc,retrieveres(47)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2);
	fastcopy(bra1_3__ket0_0term->data,bra1_3__ket0_0,bra1_3__ket0_0term->size);
	freearr(bra1_3__ket0_0term);
	queueremoval(47);
	struct doublearray *bra2_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(23),retrieveres(28),gpuhh,retrieveres(29),retrieveres(30),retrieveres(48),retrieveres(31),retrieveres(49)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[12],transarray[13],NULL,NULL,transarray[13],transarray[9],transarray[5]},NULL,8);
	fastcopy(bra2_1__ket0_0term->data,bra2_1__ket0_0,bra2_1__ket0_0term->size);
	freearr(bra2_1__ket0_0term);
	queueremoval(23);
	queueremoval(28);
	queueremoval(29);
	queueremoval(30);
	queueremoval(48);
	queueremoval(31);
	queueremoval(49);
	struct doublearray *bra2_12__ket0_0term=multisum((struct doublearray *[]) {gppcc,retrieveres(32),retrieveres(50),retrieveres(51)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[14],transarray[13],transarray[13]},NULL,4);
	fastcopy(bra2_12__ket0_0term->data,bra2_12__ket0_0,bra2_12__ket0_0term->size);
	freearr(bra2_12__ket0_0term);
	queueremoval(32);
	queueremoval(50);
	queueremoval(51);
	struct doublearray *bra2_13__ket0_0term=multisum((struct doublearray *[]) {gpucc,retrieveres(52)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2);
	fastcopy(bra2_13__ket0_0term->data,bra2_13__ket0_0,bra2_13__ket0_0term->size);
	freearr(bra2_13__ket0_0term);
	queueremoval(52);
	struct doublearray *bra2_15__ket0_0term=multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {NULL},NULL,1);
	fastcopy(bra2_15__ket0_0term->data,bra2_15__ket0_0,bra2_15__ket0_0term->size);
	freearr(bra2_15__ket0_0term);
	struct doublearray *bra2_3__ket0_0term=multisum((struct doublearray *[]) {retrieveres(33),retrieveres(53),guuhh,retrieveres(54)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[12],transarray[13],NULL},NULL,4);
	fastcopy(bra2_3__ket0_0term->data,bra2_3__ket0_0,bra2_3__ket0_0term->size);
	freearr(bra2_3__ket0_0term);
	queueremoval(33);
	queueremoval(53);
	queueremoval(54);
	struct doublearray *bra2_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(34),gpphc,retrieveres(24),retrieveres(55),retrieveres(35),retrieveres(25),retrieveres(56),retrieveres(36)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[13],transarray[15],transarray[13],transarray[5],transarray[12],transarray[5],transarray[13]},NULL,8);
	fastcopy(bra2_4__ket0_0term->data,bra2_4__ket0_0,bra2_4__ket0_0term->size);
	freearr(bra2_4__ket0_0term);
	queueremoval(34);
	queueremoval(24);
	queueremoval(55);
	queueremoval(35);
	queueremoval(25);
	queueremoval(56);
	queueremoval(36);
	struct doublearray *bra2_5__ket0_0term=multisum((struct doublearray *[]) {retrieveres(37),gpuhc,retrieveres(57),retrieveres(58)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[13],transarray[13],transarray[5]},NULL,4);
	fastcopy(bra2_5__ket0_0term->data,bra2_5__ket0_0,bra2_5__ket0_0term->size);
	freearr(bra2_5__ket0_0term);
	queueremoval(37);
	queueremoval(57);
	queueremoval(58);
	struct doublearray *bra2_6__ket0_0term=multisum((struct doublearray *[]) {retrieveres(59),guphc,retrieveres(38),retrieveres(60)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[13],transarray[15],transarray[12]},NULL,4);
	fastcopy(bra2_6__ket0_0term->data,bra2_6__ket0_0,bra2_6__ket0_0term->size);
	freearr(bra2_6__ket0_0term);
	queueremoval(59);
	queueremoval(38);
	queueremoval(60);
	struct doublearray *bra2_7__ket0_0term=multisum((struct doublearray *[]) {retrieveres(61),guuhc},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[13]},NULL,2);
	fastcopy(bra2_7__ket0_0term->data,bra2_7__ket0_0,bra2_7__ket0_0term->size);
	freearr(bra2_7__ket0_0term);
	queueremoval(61);
	struct doublearray *bra3_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(39),retrieveres(40),retrieveres(41),retrieveres(42)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[16],transarray[17],transarray[18],transarray[19]},NULL,4);
	fastcopy(bra3_0__ket0_0term->data,bra3_0__ket0_0,bra3_0__ket0_0term->size);
	freearr(bra3_0__ket0_0term);
	queueremoval(39);
	queueremoval(40);
	queueremoval(41);
	queueremoval(42);
	struct doublearray *bra3_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(62)},(double []) {1.0},(size_t *[]) {transarray[17]},redarray[3],1);
	bra3_1__ket0_0term=expandandpermute(bra3_1__ket0_0term,(size_t []){s,s,c,s,u,u},6,redarray[3],permarray[1]);
	fastcopy(bra3_1__ket0_0term->data,bra3_1__ket0_0,bra3_1__ket0_0term->size);
	freearr(bra3_1__ket0_0term);
	queueremoval(62);
	struct doublearray *bra3_2__ket0_0term=multisum((struct doublearray *[]) {retrieveres(63)},(double []) {1.0},(size_t *[]) {transarray[16]},NULL,1);
	fastcopy(bra3_2__ket0_0term->data,bra3_2__ket0_0,bra3_2__ket0_0term->size);
	freearr(bra3_2__ket0_0term);
	queueremoval(63);
	struct doublearray *bra3_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(64)},(double []) {1.0},(size_t *[]) {transarray[20]},redarray[4],1);
	bra3_4__ket0_0term=expandandpermute(bra3_4__ket0_0term,(size_t []){s,c,c,s,s,u},6,redarray[4],permarray[2]);
	fastcopy(bra3_4__ket0_0term->data,bra3_4__ket0_0,bra3_4__ket0_0term->size);
	freearr(bra3_4__ket0_0term);
	queueremoval(64);
	struct doublearray *bra3_8__ket0_0term=multisum((struct doublearray *[]) {retrieveres(65)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1);
	fastcopy(bra3_8__ket0_0term->data,bra3_8__ket0_0,bra3_8__ket0_0term->size);
	freearr(bra3_8__ket0_0term);
	queueremoval(65);

	for (int permind=0;permind<3;permind++){free(permarray[permind]);}

    freeallbutdata(fhc);
    freeallbutdata(fpc);
    freeallbutdata(fuc);
    freeallbutdata(fuh);
    freeallbutdata(fup);
    freeallbutdata(gahucc);
    freeallbutdata(gahucp);
    freeallbutdata(gahuhc);
    freeallbutdata(gaphcp);
    freeallbutdata(gapucp);
    freeallbutdata(gauhcp);
    freeallbutdata(gauhhp);
    freeallbutdata(gauucp);
    freeallbutdata(gccuu);
    freeallbutdata(ghhcc);
    freeallbutdata(ghhcp);
    freeallbutdata(ghhhc);
    freeallbutdata(ghhpc);
    freeallbutdata(ghpcc);
    freeallbutdata(ghpch);
    freeallbutdata(ghpcp);
    freeallbutdata(ghphc);
    freeallbutdata(ghppc);
    freeallbutdata(ghucc);
    freeallbutdata(ghuch);
    freeallbutdata(ghucp);
    freeallbutdata(ghuhc);
    freeallbutdata(ghuhh);
    freeallbutdata(ghuhp);
    freeallbutdata(ghupc);
    freeallbutdata(ghuph);
    freeallbutdata(ghupp);
    freeallbutdata(gphcp);
    freeallbutdata(gphpc);
    freeallbutdata(gppcc);
    freeallbutdata(gppcp);
    freeallbutdata(gpphc);
    freeallbutdata(gpucc);
    freeallbutdata(gpucp);
    freeallbutdata(gpuhc);
    freeallbutdata(gpuhh);
    freeallbutdata(gpuhp);
    freeallbutdata(gpupp);
    freeallbutdata(guhcp);
    freeallbutdata(guhhp);
    freeallbutdata(guhpc);
    freeallbutdata(guhpp);
    freeallbutdata(gupcp);
    freeallbutdata(guphc);
    freeallbutdata(guphp);
    freeallbutdata(guppp);
    freeallbutdata(guucp);
    freeallbutdata(guuhc);
    freeallbutdata(guuhh);
    freeallbutdata(guuhp);
    freeallbutdata(guupp);

	freeallbutdata(t1_0_o1);
	freeallbutdata(t2_0_o1);
	freeallbutdata(t1_0_o0);
	freeallbutdata(t2_0_o0);


	cleanupengine();
}
