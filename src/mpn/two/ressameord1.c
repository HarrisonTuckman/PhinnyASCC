#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void ressameord1(double ***lowT,double **T,double **allbras,double **hams,size_t s,size_t n,size_t v){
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
    struct doublearray *f0hp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fch=makearrwithdata((size_t []) {c,s},NULL,2,*hams++);
    struct doublearray *fcp=makearrwithdata((size_t []) {c,s},NULL,2,*hams++);
    struct doublearray *fcu=makearrwithdata((size_t []) {c,u},NULL,2,*hams++);
    struct doublearray *fhh=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fhp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fhu=makearrwithdata((size_t []) {s,u},NULL,2,*hams++);
    struct doublearray *fpp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *fpu=makearrwithdata((size_t []) {s,u},NULL,2,*hams++);
    struct doublearray *gaccpu=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*hams++);
    struct doublearray *gaccuh=makearrwithdata((size_t []) {c,c,u,s},NULL,4,*hams++);
    struct doublearray *gaccup=makearrwithdata((size_t []) {c,c,u,s},NULL,4,*hams++);
    struct doublearray *gachhp=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gachhu=makearrwithdata((size_t []) {c,s,s,u},NULL,4,*hams++);
    struct doublearray *gachpu=makearrwithdata((size_t []) {c,s,s,u},NULL,4,*hams++);
    struct doublearray *gachup=makearrwithdata((size_t []) {c,s,u,s},NULL,4,*hams++);
    struct doublearray *gahchp=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *gahchu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *gahcpu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *gahcuh=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *gahcup=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *gahcuu=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*hams++);
    struct doublearray *gapchp=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *gapchu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *gapcpu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *gapcup=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *gapcuu=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*hams++);
    struct doublearray *gaphhp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gaphhu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *gaphpu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *gaphup=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *gcchh=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*hams++);
    struct doublearray *gcchp=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*hams++);
    struct doublearray *gccph=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*hams++);
    struct doublearray *gccpp=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*hams++);
    struct doublearray *gccuh=makearrwithdata((size_t []) {c,c,u,s},NULL,4,*hams++);
    struct doublearray *gccup=makearrwithdata((size_t []) {c,c,u,s},NULL,4,*hams++);
    struct doublearray *gchhh=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gchhp=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gchhu=makearrwithdata((size_t []) {c,s,s,u},NULL,4,*hams++);
    struct doublearray *gchph=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gchpp=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gchpu=makearrwithdata((size_t []) {c,s,s,u},NULL,4,*hams++);
    struct doublearray *gchuh=makearrwithdata((size_t []) {c,s,u,s},NULL,4,*hams++);
    struct doublearray *gchup=makearrwithdata((size_t []) {c,s,u,s},NULL,4,*hams++);
    struct doublearray *gchuu=makearrwithdata((size_t []) {c,s,u,u},NULL,4,*hams++);
    struct doublearray *gcphh=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gcphp=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gcphu=makearrwithdata((size_t []) {c,s,s,u},NULL,4,*hams++);
    struct doublearray *gcpph=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gcppp=makearrwithdata((size_t []) {c,s,s,s},NULL,4,*hams++);
    struct doublearray *gcppu=makearrwithdata((size_t []) {c,s,s,u},NULL,4,*hams++);
    struct doublearray *gcpuh=makearrwithdata((size_t []) {c,s,u,s},NULL,4,*hams++);
    struct doublearray *gcpup=makearrwithdata((size_t []) {c,s,u,s},NULL,4,*hams++);
    struct doublearray *ghchh=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *ghchp=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *ghchu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *ghcph=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *ghcpp=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *ghcpu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *ghcuh=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *ghcup=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *ghcuu=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*hams++);
    struct doublearray *ghhhh=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhhp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhhu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *ghhph=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhpp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghhpu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *ghhuh=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *ghhup=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *ghhuu=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*hams++);
    struct doublearray *ghphh=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghphp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghphu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *ghpph=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghppp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *ghppu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *ghpup=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *ghpuu=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*hams++);
    struct doublearray *gpchp=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *gpchu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *gpcph=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *gpcpp=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*hams++);
    struct doublearray *gpcpu=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*hams++);
    struct doublearray *gpcuh=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *gpcup=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*hams++);
    struct doublearray *gpcuu=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*hams++);
    struct doublearray *gphhp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gphhu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *gphph=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gphpp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gphpu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *gphuh=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *gphup=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *gphuu=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*hams++);
    struct doublearray *gpphp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gpphu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *gpppp=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*hams++);
    struct doublearray *gpppu=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*hams++);
    struct doublearray *gppup=makearrwithdata((size_t []) {s,s,u,s},NULL,4,*hams++);
    struct doublearray *gppuu=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*hams++);
    struct doublearray *gaccuu=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*hams++);
    struct doublearray *gccpu=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*hams++);
    struct doublearray *f0cc=makearrwithdata((size_t []) {c,c},NULL,2,*hams++);
    struct doublearray *f0hh=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *f0pp=makearrwithdata((size_t []) {s,s},NULL,2,*hams++);
    struct doublearray *f0uu=makearrwithdata((size_t []) {u,u},NULL,2,*hams++);

	struct doublearray *t1_0_o2=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t1_1_o1=makearrwithdata((size_t []) {s,u},NULL,2,*T++);
	struct doublearray *t1_2_o1=makearrwithdata((size_t []) {c,s},NULL,2,*T++);
	struct doublearray *t1_3_o1=makearrwithdata((size_t []) {c,u},NULL,2,*T++);
	struct doublearray *t2_0_o2=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	struct doublearray *t2_12_o1=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*T++);
	struct doublearray *t2_13_o1=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*T++);
	struct doublearray *t2_15_o1=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*T++);
	struct doublearray *t2_1_o1=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*T++);
	struct doublearray *t2_3_o1=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*T++);
	struct doublearray *t2_4_o1=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*T++);
	struct doublearray *t2_5_o1=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*T++);
	struct doublearray *t2_6_o1=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*T++);
	struct doublearray *t2_7_o1=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*T++);
	struct doublearray *t3_0_o1=makearrwithdata((size_t []) {s,s,c,s,s,u},NULL,6,*T++);
	struct doublearray *t3_1_o1=makearrwithdata((size_t []) {s,s,c,s,u,u},NULL,6,*T++);
	struct doublearray *t3_2_o1=makearrwithdata((size_t []) {s,s,c,u,s,u},NULL,6,*T++);
	struct doublearray *t3_4_o1=makearrwithdata((size_t []) {s,c,c,s,s,u},NULL,6,*T++);
	struct doublearray *t3_8_o1=makearrwithdata((size_t []) {c,s,c,s,s,u},NULL,6,*T++);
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

	size_t *transarray[] = {(size_t []) {0,1,2,3},(size_t []) {0,1,3,2},(size_t []) {1,0,2,3},(size_t []) {0,2,3,1},(size_t []) {1,0},(size_t []) {0,1,2,4,5,3},(size_t []) {0,1,2,3,5,4},(size_t []) {0,1,2,3,4,5},(size_t []) {0,2,3,4,5,1},(size_t []) {1,3,0,2},(size_t []) {0,2,3,5,1,4},(size_t []) {0,1,3,4,5,2},(size_t []) {1,2,3,0},(size_t []) {3,0,1,2},(size_t []) {0,3,1,2},(size_t []) {3,0,1,4,5,2},(size_t []) {0,3,1,4,5,2},(size_t []) {0,1,2,5,3,4},(size_t []) {0,1,5,2,3,4},(size_t []) {3,4,0,5,1,2},(size_t []) {3,4,0,1,5,2},(size_t []) {5,0,1,2,3,4},(size_t []) {0,5,1,2,3,4},(size_t []) {1,0,2,3,4,5},(size_t []) {0,2,1,3,4,5},(size_t []) {0,1,2,4,3,5},(size_t []) {0,5,2,3,4,1}};
	int *redarray[] = {(int []) {0,1,0,0},(int []) {0,1,0,0,0,0},(int []) {0,0,0,1},(int []) {0,0,1,0,0,0},(int []) {0,0,0,0,1,0},(int []) {0,0,0,0,0,1}};
	struct perm *permarray[] = {makeperm((size_t **[]) {(size_t *[]) {transarray[7],transarray[23]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1),makeperm((size_t **[]) {(size_t *[]) {transarray[7],transarray[24]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1),makeperm((size_t **[]) {(size_t *[]) {transarray[7],transarray[25]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1),makeperm((size_t **[]) {(size_t *[]) {transarray[7],transarray[6]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1),makeperm((size_t **[]) {(size_t *[]) {transarray[7],transarray[26]}},(double []) {1,-1},(int *[]) {NULL,NULL},(size_t []) {2},1)};

	struct doublearray *t2hat_0_o1=multisum((struct doublearray *[]) {t2_5_o1,t2_6_o1},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[1]},NULL,2);
	struct doublearray *t2hat_1_o1=multisum((struct doublearray *[]) {t2_7_o1,t2_7_o1},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[1]},NULL,2);
	struct doublearray *t2hat_2_o1=multisum((struct doublearray *[]) {t2_13_o1,t2_13_o1},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[2]},NULL,2);
	struct doublearray *t2hat_3_o1=multisum((struct doublearray *[]) {t2_15_o1,t2_15_o1},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[2]},NULL,2);

	initializeengine(103);

	//x0
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x4
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x12
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x13
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x14
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x15
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x22
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x43
	pushlhs(arraytranspose(t2_0_o0,transarray[3],NULL),2,1,0);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x71
	leftlookupandpush(7,t2_0_o0,transarray[3],NULL,2,0);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x72
	pushlhs(t2_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x73
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x74
	pushlhs(t1_0_o0,0,0,1);
	pushrhs(f0hp,0,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x75
	pushlhs(t2_0_o0,2,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x76
	pushlhs(arraytranspose(t2_0_o0,transarray[1],NULL),2,1,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x77
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x78
	pushlhs(t1_0_o0,0,0,0);
	pushrhs(f0hp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	runbatch();
	//x2
	pushlhs(t1_1_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(0),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x5
	pushlhs(t1_2_o1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(1)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x18
	pushlhs(t1_1_o1,0,0,1);
	pushrhs(retrieveres(3),2,1,0);
	queueremoval(3);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x47
	pushlhs(t1_2_o1,0,0,0);
	pushrhs(retrieveres(7),2,1,0);
	queueremoval(7);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20
	pushlhs(arraytranspose(t2_1_o1,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x42
	pushlhs(arraytranspose(t2_3_o1,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x79
	pushlhs(arraytranspose(t2hat_0_o1,transarray[1],NULL),2,1,0);
	pushrhs(retrieveres(8),2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x114
	pushlhs(arraytranspose(t2hat_2_o1,transarray[1],redarray[0]),1,1,0);
	pushrhs(retrieveres(8),2,1,0);
	queueremoval(8);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x80
	pushlhs(arraytranspose(t2_5_o1,transarray[1],NULL),2,1,0);
	pushrhs(retrieveres(9),2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x124
	pushlhs(arraytranspose(t2_13_o1,transarray[1],NULL),2,1,0);
	pushrhs(retrieveres(9),2,1,0);
	queueremoval(9);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x85
	pushlhs(t2hat_0_o1,0,0,1);
	pushrhs(retrieveres(12),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x96
	pushlhs(arraytranspose(t2hat_1_o1,transarray[0],redarray[2]),0,1,1);
	pushrhs(retrieveres(12),2,1,0);
	queueremoval(12);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x86
	pushlhs(t2_5_o1,0,0,1);
	pushrhs(retrieveres(13),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x107
	pushlhs(t2_7_o1,0,0,1);
	pushrhs(retrieveres(13),2,1,0);
	queueremoval(13);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x24
	pushlhs(t2_12_o1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x49
	pushlhs(t2_4_o1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x62
	pushlhs(t2_6_o1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(6)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(6);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x82
	pushlhs(arraytranspose(t3_0_o1,transarray[5],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(10)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x94
	pushlhs(arraytranspose(t3_1_o1,transarray[5],redarray[4]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(10)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[2],(size_t []) {s,s,c,u,u,s},redarray[4],6,1.0,0);
	//x116
	pushlhs(arraytranspose(t3_4_o1,transarray[5],redarray[3]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(10)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x126
	pushlhs(arraytranspose(t3_8_o1,transarray[5],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(10)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x83
	pushlhs(arraytranspose(t3_0_o1,transarray[6],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(11)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x105
	pushlhs(arraytranspose(t3_2_o1,transarray[6],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(11)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x117
	pushlhs(arraytranspose(t3_4_o1,transarray[6],redarray[3]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(11)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x127
	pushlhs(arraytranspose(t3_8_o1,transarray[6],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(11)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {c,s,c,s,u,s},6),NULL,(size_t []) {c,s,c,s,u,s},NULL,6,1.0,0);
	//x87
	pushlhs(t3_0_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x97
	pushlhs(arraytranspose(t3_1_o1,transarray[7],redarray[5]),0,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[2],(size_t []) {s,c,s,u,u,s},redarray[4],6,1.0,0);
	//x108
	pushlhs(t3_2_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x119
	pushlhs(arraytranspose(t3_4_o1,transarray[7],redarray[3]),0,1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	queueremoval(14);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x88
	pushlhs(arraytranspose(t3_0_o1,transarray[8],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x98
	pushlhs(arraytranspose(t3_1_o1,transarray[8],redarray[4]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[2],(size_t []) {s,c,s,u,u,s},redarray[4],6,1.0,0);
	//x109
	pushlhs(arraytranspose(t3_2_o1,transarray[8],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x130
	pushlhs(arraytranspose(t3_8_o1,transarray[8],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x17
	pushlhs(arraytranspose(t2_1_o1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(2)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x23
	pushlhs(arraytranspose(t2_12_o1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(2)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x29
	leftlookupandpush(25,t2_13_o1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(2)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x48
	pushlhs(arraytranspose(t2_4_o1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(2)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x55
	leftlookupandpush(24,t2_5_o1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {f0pp,retrieveres(2)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x19
	pushlhs(t2_1_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x41
	pushlhs(t2_3_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x51
	pushlhs(t2_4_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x57
	pushlhs(t2_5_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x64
	pushlhs(t2_6_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x69
	pushlhs(t2_7_o1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4),f0hh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),0,1,1);
	queueremoval(4);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x1
	pushlhs(t1_1_o1,0,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3
	pushlhs(arraytranspose(t2_1_o1,transarray[9],NULL),1,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x6
	pushlhs(t1_2_o1,0,0,1);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x7
	pushlhs(arraytranspose(t2_4_o1,transarray[9],NULL),1,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x8
	pushlhs(t1_3_o1,0,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x9
	pushlhs(t1_3_o1,0,0,1);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x10
	pushlhs(arraytranspose(t2_5_o1,transarray[9],NULL),1,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x11
	pushlhs(arraytranspose(t2hat_0_o1,transarray[9],NULL),1,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x16
	pushlhs(t2_1_o1,2,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x25
	pushlhs(t2_12_o1,0,0,1);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x26
	pushlhs(arraytranspose(t2_12_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x28
	pushlhs(t2_13_o1,2,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x30
	pushlhs(t2_13_o1,0,0,1);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x31
	pushlhs(arraytranspose(t2_13_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x32
	pushlhs(arraytranspose(t3_8_o1,transarray[10],NULL),3,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x33
	pushlhs(arraytranspose(t2_15_o1,transarray[1],NULL),2,1,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x34
	pushlhs(t2_15_o1,2,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x35
	pushlhs(t2_15_o1,0,0,1);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,-1.0,0);
	//x36
	pushlhs(arraytranspose(t2_15_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,-1.0,0);
	//x39
	pushlhs(arraytranspose(t2_3_o1,transarray[1],NULL),2,1,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x40
	pushlhs(t2_3_o1,2,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x50
	pushlhs(arraytranspose(t2_4_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x54
	pushlhs(t2_5_o1,2,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x56
	pushlhs(arraytranspose(t2_5_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x58
	pushlhs(arraytranspose(t3_0_o1,transarray[10],NULL),3,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x61
	pushlhs(arraytranspose(t2_6_o1,transarray[1],NULL),2,1,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x63
	pushlhs(arraytranspose(t2_6_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x66
	pushlhs(arraytranspose(t2_7_o1,transarray[1],NULL),2,1,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x67
	pushlhs(t2_7_o1,2,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x68
	pushlhs(arraytranspose(t2_7_o1,transarray[3],NULL),2,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,-1.0,0);
	//x70
	pushlhs(arraytranspose(t3_2_o1,transarray[10],NULL),3,1,0);
	pushrhs(f0hp,1,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x81
	pushlhs(t3_0_o1,4,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x84
	pushlhs(arraytranspose(t3_0_o1,transarray[11],NULL),4,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,-1.0,0);
	//x93
	pushlhs(t3_1_o1,4,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),permarray[3],(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x95
	pushlhs(arraytranspose(t3_1_o1,transarray[11],redarray[4]),3,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[2],(size_t []) {s,s,s,u,u,c},redarray[4],6,-1.0,0);
	//x103
	pushlhs(arraytranspose(t3_2_o1,transarray[5],NULL),4,1,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x104
	pushlhs(t3_2_o1,4,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x106
	pushlhs(arraytranspose(t3_2_o1,transarray[11],NULL),4,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,-1.0,0);
	//x115
	leftlookupandpush(44,t3_4_o1,transarray[7],redarray[3],3,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x118
	pushlhs(arraytranspose(t3_4_o1,transarray[8],NULL),4,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[4],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x125
	pushlhs(t3_8_o1,4,0,0);
	pushrhs(f0uu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x128
	pushlhs(t3_8_o1,0,0,1);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,-1.0,0);
	//x129
	pushlhs(arraytranspose(t3_8_o1,transarray[11],NULL),4,1,0);
	pushrhs(f0cc,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,-1.0,0);
	runbatch();
	struct doublearray *bra1_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(60),retrieveres(16),retrieveres(61)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],NULL},NULL,3);
	fastcopy(bra1_1__ket0_0term->data,bra1_1__ket0_0,bra1_1__ket0_0term->size);
	freearr(bra1_1__ket0_0term);
	queueremoval(60);
	queueremoval(16);
	queueremoval(61);
	struct doublearray *bra1_2__ket0_0term=multisum((struct doublearray *[]) {retrieveres(17),retrieveres(62),retrieveres(63)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],NULL},NULL,3);
	fastcopy(bra1_2__ket0_0term->data,bra1_2__ket0_0,bra1_2__ket0_0term->size);
	freearr(bra1_2__ket0_0term);
	queueremoval(17);
	queueremoval(62);
	queueremoval(63);
	struct doublearray *bra1_3__ket0_0term=multisum((struct doublearray *[]) {retrieveres(64),retrieveres(65),retrieveres(66),retrieveres(67)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],NULL,NULL},NULL,4);
	fastcopy(bra1_3__ket0_0term->data,bra1_3__ket0_0,bra1_3__ket0_0term->size);
	freearr(bra1_3__ket0_0term);
	queueremoval(64);
	queueremoval(65);
	queueremoval(66);
	queueremoval(67);
	struct doublearray *bra2_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(68),retrieveres(49),retrieveres(18),retrieveres(54),retrieveres(20)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[12],transarray[13],transarray[14]},NULL,5);
	fastcopy(bra2_1__ket0_0term->data,bra2_1__ket0_0,bra2_1__ket0_0term->size);
	freearr(bra2_1__ket0_0term);
	queueremoval(68);
	queueremoval(49);
	queueremoval(18);
	queueremoval(54);
	queueremoval(20);
	struct doublearray *bra2_12__ket0_0term=multisum((struct doublearray *[]) {retrieveres(50),retrieveres(30),retrieveres(69),retrieveres(70)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],NULL,transarray[13],transarray[14]},NULL,4);
	fastcopy(bra2_12__ket0_0term->data,bra2_12__ket0_0,bra2_12__ket0_0term->size);
	freearr(bra2_12__ket0_0term);
	queueremoval(50);
	queueremoval(30);
	queueremoval(69);
	queueremoval(70);
	struct doublearray *bra2_13__ket0_0term=multisum((struct doublearray *[]) {retrieveres(71),retrieveres(51),retrieveres(72),retrieveres(73),retrieveres(74)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[13],transarray[14],NULL},NULL,5);
	fastcopy(bra2_13__ket0_0term->data,bra2_13__ket0_0,bra2_13__ket0_0term->size);
	freearr(bra2_13__ket0_0term);
	queueremoval(71);
	queueremoval(51);
	queueremoval(72);
	queueremoval(73);
	queueremoval(74);
	struct doublearray *bra2_15__ket0_0term=multisum((struct doublearray *[]) {retrieveres(75),retrieveres(76),retrieveres(77),retrieveres(78)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],NULL,transarray[13],transarray[14]},NULL,4);
	fastcopy(bra2_15__ket0_0term->data,bra2_15__ket0_0,bra2_15__ket0_0term->size);
	freearr(bra2_15__ket0_0term);
	queueremoval(75);
	queueremoval(76);
	queueremoval(77);
	queueremoval(78);
	struct doublearray *bra2_3__ket0_0term=multisum((struct doublearray *[]) {retrieveres(79),retrieveres(80),retrieveres(55),retrieveres(21)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],NULL,transarray[13],transarray[14]},NULL,4);
	fastcopy(bra2_3__ket0_0term->data,bra2_3__ket0_0,bra2_3__ket0_0term->size);
	freearr(bra2_3__ket0_0term);
	queueremoval(79);
	queueremoval(80);
	queueremoval(55);
	queueremoval(21);
	struct doublearray *bra2_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(19),retrieveres(52),retrieveres(31),retrieveres(81),retrieveres(56)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[1],NULL,transarray[14],transarray[13]},NULL,5);
	fastcopy(bra2_4__ket0_0term->data,bra2_4__ket0_0,bra2_4__ket0_0term->size);
	freearr(bra2_4__ket0_0term);
	queueremoval(19);
	queueremoval(52);
	queueremoval(31);
	queueremoval(81);
	queueremoval(56);
	struct doublearray *bra2_5__ket0_0term=multisum((struct doublearray *[]) {retrieveres(82),retrieveres(53),retrieveres(83),retrieveres(57),retrieveres(84)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[14],transarray[13],NULL},NULL,5);
	fastcopy(bra2_5__ket0_0term->data,bra2_5__ket0_0,bra2_5__ket0_0term->size);
	freearr(bra2_5__ket0_0term);
	queueremoval(82);
	queueremoval(53);
	queueremoval(83);
	queueremoval(57);
	queueremoval(84);
	struct doublearray *bra2_6__ket0_0term=multisum((struct doublearray *[]) {retrieveres(85),retrieveres(32),retrieveres(86),retrieveres(58)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],NULL,transarray[14],transarray[13]},NULL,4);
	fastcopy(bra2_6__ket0_0term->data,bra2_6__ket0_0,bra2_6__ket0_0term->size);
	freearr(bra2_6__ket0_0term);
	queueremoval(85);
	queueremoval(32);
	queueremoval(86);
	queueremoval(58);
	struct doublearray *bra2_7__ket0_0term=multisum((struct doublearray *[]) {retrieveres(87),retrieveres(88),retrieveres(89),retrieveres(59),retrieveres(90)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],NULL,transarray[14],transarray[13],NULL},NULL,5);
	fastcopy(bra2_7__ket0_0term->data,bra2_7__ket0_0,bra2_7__ket0_0term->size);
	freearr(bra2_7__ket0_0term);
	queueremoval(87);
	queueremoval(88);
	queueremoval(89);
	queueremoval(59);
	queueremoval(90);
	struct doublearray *bra3_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(22),retrieveres(24),retrieveres(91),retrieveres(33),retrieveres(37),retrieveres(92),retrieveres(26),retrieveres(28),retrieveres(41),retrieveres(45)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[16],NULL,transarray[17],transarray[6],transarray[18],transarray[19],transarray[20],transarray[21],transarray[22]},NULL,10);
	fastcopy(bra3_0__ket0_0term->data,bra3_0__ket0_0,bra3_0__ket0_0term->size);
	freearr(bra3_0__ket0_0term);
	queueremoval(22);
	queueremoval(24);
	queueremoval(91);
	queueremoval(33);
	queueremoval(37);
	queueremoval(92);
	queueremoval(26);
	queueremoval(28);
	queueremoval(41);
	queueremoval(45);
	struct doublearray *bra3_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(93),retrieveres(34),retrieveres(94),retrieveres(27),retrieveres(42),retrieveres(46)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[17],transarray[18],transarray[19],transarray[21],transarray[22]},redarray[5],6);
	bra3_1__ket0_0term=expandandpermute(bra3_1__ket0_0term,(size_t []){s,s,c,s,u,u},6,redarray[5],permarray[3]);
	fastcopy(bra3_1__ket0_0term->data,bra3_1__ket0_0,bra3_1__ket0_0term->size);
	freearr(bra3_1__ket0_0term);
	queueremoval(93);
	queueremoval(34);
	queueremoval(94);
	queueremoval(27);
	queueremoval(42);
	queueremoval(46);
	struct doublearray *bra3_2__ket0_0term=multisum((struct doublearray *[]) {retrieveres(95),retrieveres(96),retrieveres(38),retrieveres(97),retrieveres(29),retrieveres(43),retrieveres(47)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[17],NULL,transarray[6],transarray[18],transarray[20],transarray[21],transarray[22]},NULL,7);
	fastcopy(bra3_2__ket0_0term->data,bra3_2__ket0_0,bra3_2__ket0_0term->size);
	freearr(bra3_2__ket0_0term);
	queueremoval(95);
	queueremoval(96);
	queueremoval(38);
	queueremoval(97);
	queueremoval(29);
	queueremoval(43);
	queueremoval(47);
	struct doublearray *bra3_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(23),retrieveres(98),retrieveres(35),retrieveres(39),retrieveres(99),retrieveres(44)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[15],transarray[7],transarray[17],transarray[6],transarray[18],transarray[21]},redarray[3],6);
	bra3_4__ket0_0term=expandandpermute(bra3_4__ket0_0term,(size_t []){s,c,c,s,s,u},6,redarray[3],permarray[1]);
	fastcopy(bra3_4__ket0_0term->data,bra3_4__ket0_0,bra3_4__ket0_0term->size);
	freearr(bra3_4__ket0_0term);
	queueremoval(23);
	queueremoval(98);
	queueremoval(35);
	queueremoval(39);
	queueremoval(99);
	queueremoval(44);
	struct doublearray *bra3_8__ket0_0term=multisum((struct doublearray *[]) {retrieveres(25),retrieveres(100),retrieveres(36),retrieveres(40),retrieveres(101),retrieveres(102),retrieveres(48)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[16],NULL,transarray[17],transarray[6],transarray[21],transarray[18],transarray[22]},NULL,7);
	fastcopy(bra3_8__ket0_0term->data,bra3_8__ket0_0,bra3_8__ket0_0term->size);
	freearr(bra3_8__ket0_0term);
	queueremoval(25);
	queueremoval(100);
	queueremoval(36);
	queueremoval(40);
	queueremoval(101);
	queueremoval(102);
	queueremoval(48);

	for (int permind=0;permind<5;permind++){free(permarray[permind]);}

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
    freeallbutdata(f0hp);
    freeallbutdata(fch);
    freeallbutdata(fcp);
    freeallbutdata(fcu);
    freeallbutdata(fhh);
    freeallbutdata(fhp);
    freeallbutdata(fhu);
    freeallbutdata(fpp);
    freeallbutdata(fpu);
    freeallbutdata(gaccpu);
    freeallbutdata(gaccuh);
    freeallbutdata(gaccup);
    freeallbutdata(gachhp);
    freeallbutdata(gachhu);
    freeallbutdata(gachpu);
    freeallbutdata(gachup);
    freeallbutdata(gahchp);
    freeallbutdata(gahchu);
    freeallbutdata(gahcpu);
    freeallbutdata(gahcuh);
    freeallbutdata(gahcup);
    freeallbutdata(gahcuu);
    freeallbutdata(gapchp);
    freeallbutdata(gapchu);
    freeallbutdata(gapcpu);
    freeallbutdata(gapcup);
    freeallbutdata(gapcuu);
    freeallbutdata(gaphhp);
    freeallbutdata(gaphhu);
    freeallbutdata(gaphpu);
    freeallbutdata(gaphup);
    freeallbutdata(gcchh);
    freeallbutdata(gcchp);
    freeallbutdata(gccph);
    freeallbutdata(gccpp);
    freeallbutdata(gccuh);
    freeallbutdata(gccup);
    freeallbutdata(gchhh);
    freeallbutdata(gchhp);
    freeallbutdata(gchhu);
    freeallbutdata(gchph);
    freeallbutdata(gchpp);
    freeallbutdata(gchpu);
    freeallbutdata(gchuh);
    freeallbutdata(gchup);
    freeallbutdata(gchuu);
    freeallbutdata(gcphh);
    freeallbutdata(gcphp);
    freeallbutdata(gcphu);
    freeallbutdata(gcpph);
    freeallbutdata(gcppp);
    freeallbutdata(gcppu);
    freeallbutdata(gcpuh);
    freeallbutdata(gcpup);
    freeallbutdata(ghchh);
    freeallbutdata(ghchp);
    freeallbutdata(ghchu);
    freeallbutdata(ghcph);
    freeallbutdata(ghcpp);
    freeallbutdata(ghcpu);
    freeallbutdata(ghcuh);
    freeallbutdata(ghcup);
    freeallbutdata(ghcuu);
    freeallbutdata(ghhhh);
    freeallbutdata(ghhhp);
    freeallbutdata(ghhhu);
    freeallbutdata(ghhph);
    freeallbutdata(ghhpp);
    freeallbutdata(ghhpu);
    freeallbutdata(ghhuh);
    freeallbutdata(ghhup);
    freeallbutdata(ghhuu);
    freeallbutdata(ghphh);
    freeallbutdata(ghphp);
    freeallbutdata(ghphu);
    freeallbutdata(ghpph);
    freeallbutdata(ghppp);
    freeallbutdata(ghppu);
    freeallbutdata(ghpup);
    freeallbutdata(ghpuu);
    freeallbutdata(gpchp);
    freeallbutdata(gpchu);
    freeallbutdata(gpcph);
    freeallbutdata(gpcpp);
    freeallbutdata(gpcpu);
    freeallbutdata(gpcuh);
    freeallbutdata(gpcup);
    freeallbutdata(gpcuu);
    freeallbutdata(gphhp);
    freeallbutdata(gphhu);
    freeallbutdata(gphph);
    freeallbutdata(gphpp);
    freeallbutdata(gphpu);
    freeallbutdata(gphuh);
    freeallbutdata(gphup);
    freeallbutdata(gphuu);
    freeallbutdata(gpphp);
    freeallbutdata(gpphu);
    freeallbutdata(gpppp);
    freeallbutdata(gpppu);
    freeallbutdata(gppup);
    freeallbutdata(gppuu);
    freeallbutdata(gaccuu);
    freeallbutdata(gccpu);
    freeallbutdata(f0cc);
    freeallbutdata(f0hh);
    freeallbutdata(f0pp);
    freeallbutdata(f0uu);

	freearr(t2hat_0_o1);
	freearr(t2hat_1_o1);
	freearr(t2hat_2_o1);
	freearr(t2hat_3_o1);

	freeallbutdata(t1_0_o2);
	freeallbutdata(t1_1_o1);
	freeallbutdata(t1_2_o1);
	freeallbutdata(t1_3_o1);
	freeallbutdata(t2_0_o2);
	freeallbutdata(t2_12_o1);
	freeallbutdata(t2_13_o1);
	freeallbutdata(t2_15_o1);
	freeallbutdata(t2_1_o1);
	freeallbutdata(t2_3_o1);
	freeallbutdata(t2_4_o1);
	freeallbutdata(t2_5_o1);
	freeallbutdata(t2_6_o1);
	freeallbutdata(t2_7_o1);
	freeallbutdata(t3_0_o1);
	freeallbutdata(t3_1_o1);
	freeallbutdata(t3_2_o1);
	freeallbutdata(t3_4_o1);
	freeallbutdata(t3_8_o1);
	freeallbutdata(t1_0_o1);
	freeallbutdata(t2_0_o1);
	freeallbutdata(t1_0_o0);
	freeallbutdata(t2_0_o0);

	cleanupengine();
}
