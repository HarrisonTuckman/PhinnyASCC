#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void resloword(double ***lowT,double **T,double **allbras,double **hams,size_t s,size_t n,size_t v){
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

	struct doublearray *t1_0_o1=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o1=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	T=*lowT++;
	struct doublearray *t1_0_o0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t2_0_o0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);

	double *bra1_0__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;

	size_t *transarray[] = {(size_t []) {1,0,3,2},(size_t []) {1,3,0,2},(size_t []) {0,2,1,3},(size_t []) {1,0,2,3},(size_t []) {0,3,1,2},(size_t []) {1,2,0,3},(size_t []) {2,1,0,3},(size_t []) {2,0,1,3},(size_t []) {0,1,3,2},(size_t []) {3,0,1,2},(size_t []) {1,0},(size_t []) {0,2,3,1},(size_t []) {3,0,2,1},(size_t []) {3,2,0,1},(size_t []) {2,3,1,0},(size_t []) {0,3,2,1},(size_t []) {2,3,0,1},(size_t []) {1,3,2,0}};

	initializeengine(64);

	//x13
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	runbatch();
	//x15
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(0)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x0
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x14
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghppp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x16
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhhp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x18
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x19
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhph,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x22
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	runbatch();
	//x27
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1),ghpph,retrieveres(4)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[4],transarray[5]},NULL,3),0,0,1);
	queueremoval(1);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,0,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x26
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(3)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(3);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x30
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x41
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x33
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(6)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x46
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(6)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(6);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x36
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x49
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(7)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x45
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),ghhph},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x53
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),ghhhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[6]},NULL,2),2,1,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3
	pushlhs(arraytranspose(t2_0_o0,transarray[7],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x4
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x5
	pushlhs(t2_0_o0,0,0,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x6
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x28
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghphp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x29
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghpph,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x31
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x32
	leftlookupandpush(22,t2_0_o0,transarray[7],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x34
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x35
	pushlhs(t2_0_o0,2,0,1);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x37
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghppp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38
	pushlhs(t2_0_o0,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghphp,retrieveres(8)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x40
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghhhh,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x42
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x43
	pushlhs(t2_0_o0,0,0,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x44
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(gphpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x47
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x48
	pushlhs(arraytranspose(t2_0_o0,transarray[3],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x51
	pushlhs(arraytranspose(t2_0_o0,transarray[5],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x52
	pushlhs(arraytranspose(t2_0_o0,transarray[1],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x54
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(ghhhp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	runbatch();
	//x66
	pushlhs(arraytranspose(t2_0_o0,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18),gphph,retrieveres(8),retrieveres(41)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],NULL},NULL,4),1,1,1);
	queueremoval(18);
	queueremoval(8);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x55
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(12),retrieveres(10),retrieveres(26)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[7],NULL},NULL,4),2,1,1);
	queueremoval(12);
	queueremoval(10);
	queueremoval(26);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(11),retrieveres(21),retrieveres(22)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(11);
	queueremoval(21);
	queueremoval(22);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x57
	pushlhs(arraytranspose(t2_0_o0,transarray[8],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(13),retrieveres(28),retrieveres(29)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(13);
	queueremoval(28);
	queueremoval(29);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x62
	pushlhs(t2_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),fhh,retrieveres(36),retrieveres(37)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL},NULL,4),0,1,1);
	queueremoval(14);
	queueremoval(36);
	queueremoval(37);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x58
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(15),retrieveres(30),retrieveres(31)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(15);
	queueremoval(30);
	queueremoval(31);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x65
	pushlhs(arraytranspose(t2_0_o0,transarray[11],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16),fhh,retrieveres(39),retrieveres(40)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL},NULL,4),0,1,1);
	queueremoval(16);
	queueremoval(39);
	queueremoval(40);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x59
	pushlhs(t2_0_o0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(17),retrieveres(32),retrieveres(33)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[0],NULL,NULL},NULL,4),1,1,1);
	queueremoval(17);
	queueremoval(32);
	queueremoval(33);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x64
	leftlookupandpush(41,t2_0_o0,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38),ghphp,retrieveres(19)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[6],transarray[3]},NULL,3),1,1,1);
	queueremoval(38);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x68
	pushlhs(t2_0_o0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(43),ghhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[12],transarray[13]},NULL,3),1,1,1);
	queueremoval(20);
	queueremoval(43);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhh,retrieveres(23),retrieveres(24)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,0,1);
	queueremoval(23);
	queueremoval(24);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x60
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),ghphh,retrieveres(35)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[3],transarray[4],transarray[5]},NULL,3),0,0,1);
	queueremoval(34);
	queueremoval(35);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10
	pushlhs(arraytranspose(t2_0_o0,transarray[2],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(25)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(25);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x56
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(27)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[0]},NULL,2),2,1,1);
	queueremoval(27);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x67
	leftlookupandpush(56,t2_0_o0,transarray[2],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphhp,retrieveres(42)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[14]},NULL,2),1,0,1);
	queueremoval(42);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9
	pushlhs(t1_0_o0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhp,gaphhp},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x11
	pushlhs(t2_0_o0,0,0,0);
	pushrhs(gphpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x12
	leftlookupandpush(29,t2_0_o0,transarray[7],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhph},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x61
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(ghphh,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x63
	leftlookupandpush(42,t2_0_o0,transarray[1],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphhp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	runbatch();
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {fph,retrieveres(46),retrieveres(54),retrieveres(59),retrieveres(56),retrieveres(60),retrieveres(61)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],NULL,transarray[10],transarray[10],NULL,NULL,transarray[10]},NULL,7);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(46);
	queueremoval(54);
	queueremoval(59);
	queueremoval(56);
	queueremoval(60);
	queueremoval(61);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(45),retrieveres(57),gpphh,retrieveres(47),retrieveres(49),retrieveres(51),retrieveres(55),retrieveres(62),retrieveres(48),retrieveres(63),retrieveres(52),retrieveres(50),retrieveres(44),retrieveres(58),retrieveres(53)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[15],transarray[16],transarray[8],NULL,NULL,transarray[17],transarray[16],transarray[9],transarray[12],transarray[7],transarray[4],transarray[11],transarray[4],transarray[13]},NULL,15);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(45);
	queueremoval(57);
	queueremoval(47);
	queueremoval(49);
	queueremoval(51);
	queueremoval(55);
	queueremoval(62);
	queueremoval(48);
	queueremoval(63);
	queueremoval(52);
	queueremoval(50);
	queueremoval(44);
	queueremoval(58);
	queueremoval(53);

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

	freeallbutdata(t1_0_o1);
	freeallbutdata(t2_0_o1);
	freeallbutdata(t1_0_o0);
	freeallbutdata(t2_0_o0);

	cleanupengine();
}
