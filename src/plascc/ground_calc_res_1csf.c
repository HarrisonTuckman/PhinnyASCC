#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void calc_res(double **T,double **allbras,double *f,double *g,double *ga,size_t s,size_t n,size_t v){
	size_t c=n-s;
	size_t u=v-s;
	size_t p=n+s;
	size_t norb=n+v;
	size_t norb2=norb*norb;
	size_t norb3=norb*norb2;
	size_t fstride[]={norb,1};
	size_t gstride[]={norb3,norb2,norb,1};
	struct doublearray *fhh=makearrwithdata((size_t []) {s,s},fstride,2,f+0*norb+0);
	struct doublearray *fhc=makearrwithdata((size_t []) {s,c},fstride,2,f+0*norb+s);
	struct doublearray *fhp=makearrwithdata((size_t []) {s,s},fstride,2,f+0*norb+n);
	struct doublearray *fhu=makearrwithdata((size_t []) {s,u},fstride,2,f+0*norb+p);
	struct doublearray *fch=makearrwithdata((size_t []) {c,s},fstride,2,f+s*norb+0);
	struct doublearray *fcc=makearrwithdata((size_t []) {c,c},fstride,2,f+s*norb+s);
	struct doublearray *fcp=makearrwithdata((size_t []) {c,s},fstride,2,f+s*norb+n);
	struct doublearray *fcu=makearrwithdata((size_t []) {c,u},fstride,2,f+s*norb+p);
	struct doublearray *fph=makearrwithdata((size_t []) {s,s},fstride,2,f+n*norb+0);
	struct doublearray *fpc=makearrwithdata((size_t []) {s,c},fstride,2,f+n*norb+s);
	struct doublearray *fpp=makearrwithdata((size_t []) {s,s},fstride,2,f+n*norb+n);
	struct doublearray *fpu=makearrwithdata((size_t []) {s,u},fstride,2,f+n*norb+p);
	struct doublearray *fuh=makearrwithdata((size_t []) {u,s},fstride,2,f+p*norb+0);
	struct doublearray *fuc=makearrwithdata((size_t []) {u,c},fstride,2,f+p*norb+s);
	struct doublearray *fup=makearrwithdata((size_t []) {u,s},fstride,2,f+p*norb+n);
	struct doublearray *fuu=makearrwithdata((size_t []) {u,u},fstride,2,f+p*norb+p);
	struct doublearray *ghhhh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+0*norb2+0*norb+0);
	struct doublearray *ghhhc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+0*norb3+0*norb2+0*norb+s);
	struct doublearray *ghhhp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+0*norb2+0*norb+n);
	struct doublearray *ghhhu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+0*norb3+0*norb2+0*norb+p);
	struct doublearray *ghhch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+0*norb3+0*norb2+s*norb+0);
	struct doublearray *ghhcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,g+0*norb3+0*norb2+s*norb+s);
	struct doublearray *ghhcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+0*norb3+0*norb2+s*norb+n);
	struct doublearray *ghhcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,g+0*norb3+0*norb2+s*norb+p);
	struct doublearray *ghhph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+0*norb2+n*norb+0);
	struct doublearray *ghhpc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+0*norb3+0*norb2+n*norb+s);
	struct doublearray *ghhpp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+0*norb2+n*norb+n);
	struct doublearray *ghhpu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+0*norb3+0*norb2+n*norb+p);
	struct doublearray *ghhuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+0*norb3+0*norb2+p*norb+0);
	struct doublearray *ghhuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,g+0*norb3+0*norb2+p*norb+s);
	struct doublearray *ghhup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+0*norb3+0*norb2+p*norb+n);
	struct doublearray *ghhuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,g+0*norb3+0*norb2+p*norb+p);
	struct doublearray *ghchh=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+0*norb3+s*norb2+0*norb+0);
	struct doublearray *ghchc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,g+0*norb3+s*norb2+0*norb+s);
	struct doublearray *ghchp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+0*norb3+s*norb2+0*norb+n);
	struct doublearray *ghchu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,g+0*norb3+s*norb2+0*norb+p);
	struct doublearray *ghcch=makearrwithdata((size_t []) {s,c,c,s},gstride,4,g+0*norb3+s*norb2+s*norb+0);
	struct doublearray *ghccc=makearrwithdata((size_t []) {s,c,c,c},gstride,4,g+0*norb3+s*norb2+s*norb+s);
	struct doublearray *ghccp=makearrwithdata((size_t []) {s,c,c,s},gstride,4,g+0*norb3+s*norb2+s*norb+n);
	struct doublearray *ghccu=makearrwithdata((size_t []) {s,c,c,u},gstride,4,g+0*norb3+s*norb2+s*norb+p);
	struct doublearray *ghcph=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+0*norb3+s*norb2+n*norb+0);
	struct doublearray *ghcpc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,g+0*norb3+s*norb2+n*norb+s);
	struct doublearray *ghcpp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+0*norb3+s*norb2+n*norb+n);
	struct doublearray *ghcpu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,g+0*norb3+s*norb2+n*norb+p);
	struct doublearray *ghcuh=makearrwithdata((size_t []) {s,c,u,s},gstride,4,g+0*norb3+s*norb2+p*norb+0);
	struct doublearray *ghcuc=makearrwithdata((size_t []) {s,c,u,c},gstride,4,g+0*norb3+s*norb2+p*norb+s);
	struct doublearray *ghcup=makearrwithdata((size_t []) {s,c,u,s},gstride,4,g+0*norb3+s*norb2+p*norb+n);
	struct doublearray *ghcuu=makearrwithdata((size_t []) {s,c,u,u},gstride,4,g+0*norb3+s*norb2+p*norb+p);
	struct doublearray *ghphh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+n*norb2+0*norb+0);
	struct doublearray *ghphc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+0*norb3+n*norb2+0*norb+s);
	struct doublearray *ghphp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+n*norb2+0*norb+n);
	struct doublearray *ghphu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+0*norb3+n*norb2+0*norb+p);
	struct doublearray *ghpch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+0*norb3+n*norb2+s*norb+0);
	struct doublearray *ghpcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,g+0*norb3+n*norb2+s*norb+s);
	struct doublearray *ghpcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+0*norb3+n*norb2+s*norb+n);
	struct doublearray *ghpcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,g+0*norb3+n*norb2+s*norb+p);
	struct doublearray *ghpph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+n*norb2+n*norb+0);
	struct doublearray *ghppc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+0*norb3+n*norb2+n*norb+s);
	struct doublearray *ghppp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+0*norb3+n*norb2+n*norb+n);
	struct doublearray *ghppu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+0*norb3+n*norb2+n*norb+p);
	struct doublearray *ghpuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+0*norb3+n*norb2+p*norb+0);
	struct doublearray *ghpuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,g+0*norb3+n*norb2+p*norb+s);
	struct doublearray *ghpup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+0*norb3+n*norb2+p*norb+n);
	struct doublearray *ghpuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,g+0*norb3+n*norb2+p*norb+p);
	struct doublearray *ghuhh=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+0*norb3+p*norb2+0*norb+0);
	struct doublearray *ghuhc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,g+0*norb3+p*norb2+0*norb+s);
	struct doublearray *ghuhp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+0*norb3+p*norb2+0*norb+n);
	struct doublearray *ghuhu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,g+0*norb3+p*norb2+0*norb+p);
	struct doublearray *ghuch=makearrwithdata((size_t []) {s,u,c,s},gstride,4,g+0*norb3+p*norb2+s*norb+0);
	struct doublearray *ghucc=makearrwithdata((size_t []) {s,u,c,c},gstride,4,g+0*norb3+p*norb2+s*norb+s);
	struct doublearray *ghucp=makearrwithdata((size_t []) {s,u,c,s},gstride,4,g+0*norb3+p*norb2+s*norb+n);
	struct doublearray *ghucu=makearrwithdata((size_t []) {s,u,c,u},gstride,4,g+0*norb3+p*norb2+s*norb+p);
	struct doublearray *ghuph=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+0*norb3+p*norb2+n*norb+0);
	struct doublearray *ghupc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,g+0*norb3+p*norb2+n*norb+s);
	struct doublearray *ghupp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+0*norb3+p*norb2+n*norb+n);
	struct doublearray *ghupu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,g+0*norb3+p*norb2+n*norb+p);
	struct doublearray *ghuuh=makearrwithdata((size_t []) {s,u,u,s},gstride,4,g+0*norb3+p*norb2+p*norb+0);
	struct doublearray *ghuuc=makearrwithdata((size_t []) {s,u,u,c},gstride,4,g+0*norb3+p*norb2+p*norb+s);
	struct doublearray *ghuup=makearrwithdata((size_t []) {s,u,u,s},gstride,4,g+0*norb3+p*norb2+p*norb+n);
	struct doublearray *ghuuu=makearrwithdata((size_t []) {s,u,u,u},gstride,4,g+0*norb3+p*norb2+p*norb+p);
	struct doublearray *gchhh=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+0*norb2+0*norb+0);
	struct doublearray *gchhc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,g+s*norb3+0*norb2+0*norb+s);
	struct doublearray *gchhp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+0*norb2+0*norb+n);
	struct doublearray *gchhu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,g+s*norb3+0*norb2+0*norb+p);
	struct doublearray *gchch=makearrwithdata((size_t []) {c,s,c,s},gstride,4,g+s*norb3+0*norb2+s*norb+0);
	struct doublearray *gchcc=makearrwithdata((size_t []) {c,s,c,c},gstride,4,g+s*norb3+0*norb2+s*norb+s);
	struct doublearray *gchcp=makearrwithdata((size_t []) {c,s,c,s},gstride,4,g+s*norb3+0*norb2+s*norb+n);
	struct doublearray *gchcu=makearrwithdata((size_t []) {c,s,c,u},gstride,4,g+s*norb3+0*norb2+s*norb+p);
	struct doublearray *gchph=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+0*norb2+n*norb+0);
	struct doublearray *gchpc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,g+s*norb3+0*norb2+n*norb+s);
	struct doublearray *gchpp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+0*norb2+n*norb+n);
	struct doublearray *gchpu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,g+s*norb3+0*norb2+n*norb+p);
	struct doublearray *gchuh=makearrwithdata((size_t []) {c,s,u,s},gstride,4,g+s*norb3+0*norb2+p*norb+0);
	struct doublearray *gchuc=makearrwithdata((size_t []) {c,s,u,c},gstride,4,g+s*norb3+0*norb2+p*norb+s);
	struct doublearray *gchup=makearrwithdata((size_t []) {c,s,u,s},gstride,4,g+s*norb3+0*norb2+p*norb+n);
	struct doublearray *gchuu=makearrwithdata((size_t []) {c,s,u,u},gstride,4,g+s*norb3+0*norb2+p*norb+p);
	struct doublearray *gcchh=makearrwithdata((size_t []) {c,c,s,s},gstride,4,g+s*norb3+s*norb2+0*norb+0);
	struct doublearray *gcchc=makearrwithdata((size_t []) {c,c,s,c},gstride,4,g+s*norb3+s*norb2+0*norb+s);
	struct doublearray *gcchp=makearrwithdata((size_t []) {c,c,s,s},gstride,4,g+s*norb3+s*norb2+0*norb+n);
	struct doublearray *gcchu=makearrwithdata((size_t []) {c,c,s,u},gstride,4,g+s*norb3+s*norb2+0*norb+p);
	struct doublearray *gccch=makearrwithdata((size_t []) {c,c,c,s},gstride,4,g+s*norb3+s*norb2+s*norb+0);
	struct doublearray *gcccc=makearrwithdata((size_t []) {c,c,c,c},gstride,4,g+s*norb3+s*norb2+s*norb+s);
	struct doublearray *gcccp=makearrwithdata((size_t []) {c,c,c,s},gstride,4,g+s*norb3+s*norb2+s*norb+n);
	struct doublearray *gcccu=makearrwithdata((size_t []) {c,c,c,u},gstride,4,g+s*norb3+s*norb2+s*norb+p);
	struct doublearray *gccph=makearrwithdata((size_t []) {c,c,s,s},gstride,4,g+s*norb3+s*norb2+n*norb+0);
	struct doublearray *gccpc=makearrwithdata((size_t []) {c,c,s,c},gstride,4,g+s*norb3+s*norb2+n*norb+s);
	struct doublearray *gccpp=makearrwithdata((size_t []) {c,c,s,s},gstride,4,g+s*norb3+s*norb2+n*norb+n);
	struct doublearray *gccpu=makearrwithdata((size_t []) {c,c,s,u},gstride,4,g+s*norb3+s*norb2+n*norb+p);
	struct doublearray *gccuh=makearrwithdata((size_t []) {c,c,u,s},gstride,4,g+s*norb3+s*norb2+p*norb+0);
	struct doublearray *gccuc=makearrwithdata((size_t []) {c,c,u,c},gstride,4,g+s*norb3+s*norb2+p*norb+s);
	struct doublearray *gccup=makearrwithdata((size_t []) {c,c,u,s},gstride,4,g+s*norb3+s*norb2+p*norb+n);
	struct doublearray *gccuu=makearrwithdata((size_t []) {c,c,u,u},gstride,4,g+s*norb3+s*norb2+p*norb+p);
	struct doublearray *gcphh=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+n*norb2+0*norb+0);
	struct doublearray *gcphc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,g+s*norb3+n*norb2+0*norb+s);
	struct doublearray *gcphp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+n*norb2+0*norb+n);
	struct doublearray *gcphu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,g+s*norb3+n*norb2+0*norb+p);
	struct doublearray *gcpch=makearrwithdata((size_t []) {c,s,c,s},gstride,4,g+s*norb3+n*norb2+s*norb+0);
	struct doublearray *gcpcc=makearrwithdata((size_t []) {c,s,c,c},gstride,4,g+s*norb3+n*norb2+s*norb+s);
	struct doublearray *gcpcp=makearrwithdata((size_t []) {c,s,c,s},gstride,4,g+s*norb3+n*norb2+s*norb+n);
	struct doublearray *gcpcu=makearrwithdata((size_t []) {c,s,c,u},gstride,4,g+s*norb3+n*norb2+s*norb+p);
	struct doublearray *gcpph=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+n*norb2+n*norb+0);
	struct doublearray *gcppc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,g+s*norb3+n*norb2+n*norb+s);
	struct doublearray *gcppp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,g+s*norb3+n*norb2+n*norb+n);
	struct doublearray *gcppu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,g+s*norb3+n*norb2+n*norb+p);
	struct doublearray *gcpuh=makearrwithdata((size_t []) {c,s,u,s},gstride,4,g+s*norb3+n*norb2+p*norb+0);
	struct doublearray *gcpuc=makearrwithdata((size_t []) {c,s,u,c},gstride,4,g+s*norb3+n*norb2+p*norb+s);
	struct doublearray *gcpup=makearrwithdata((size_t []) {c,s,u,s},gstride,4,g+s*norb3+n*norb2+p*norb+n);
	struct doublearray *gcpuu=makearrwithdata((size_t []) {c,s,u,u},gstride,4,g+s*norb3+n*norb2+p*norb+p);
	struct doublearray *gcuhh=makearrwithdata((size_t []) {c,u,s,s},gstride,4,g+s*norb3+p*norb2+0*norb+0);
	struct doublearray *gcuhc=makearrwithdata((size_t []) {c,u,s,c},gstride,4,g+s*norb3+p*norb2+0*norb+s);
	struct doublearray *gcuhp=makearrwithdata((size_t []) {c,u,s,s},gstride,4,g+s*norb3+p*norb2+0*norb+n);
	struct doublearray *gcuhu=makearrwithdata((size_t []) {c,u,s,u},gstride,4,g+s*norb3+p*norb2+0*norb+p);
	struct doublearray *gcuch=makearrwithdata((size_t []) {c,u,c,s},gstride,4,g+s*norb3+p*norb2+s*norb+0);
	struct doublearray *gcucc=makearrwithdata((size_t []) {c,u,c,c},gstride,4,g+s*norb3+p*norb2+s*norb+s);
	struct doublearray *gcucp=makearrwithdata((size_t []) {c,u,c,s},gstride,4,g+s*norb3+p*norb2+s*norb+n);
	struct doublearray *gcucu=makearrwithdata((size_t []) {c,u,c,u},gstride,4,g+s*norb3+p*norb2+s*norb+p);
	struct doublearray *gcuph=makearrwithdata((size_t []) {c,u,s,s},gstride,4,g+s*norb3+p*norb2+n*norb+0);
	struct doublearray *gcupc=makearrwithdata((size_t []) {c,u,s,c},gstride,4,g+s*norb3+p*norb2+n*norb+s);
	struct doublearray *gcupp=makearrwithdata((size_t []) {c,u,s,s},gstride,4,g+s*norb3+p*norb2+n*norb+n);
	struct doublearray *gcupu=makearrwithdata((size_t []) {c,u,s,u},gstride,4,g+s*norb3+p*norb2+n*norb+p);
	struct doublearray *gcuuh=makearrwithdata((size_t []) {c,u,u,s},gstride,4,g+s*norb3+p*norb2+p*norb+0);
	struct doublearray *gcuuc=makearrwithdata((size_t []) {c,u,u,c},gstride,4,g+s*norb3+p*norb2+p*norb+s);
	struct doublearray *gcuup=makearrwithdata((size_t []) {c,u,u,s},gstride,4,g+s*norb3+p*norb2+p*norb+n);
	struct doublearray *gcuuu=makearrwithdata((size_t []) {c,u,u,u},gstride,4,g+s*norb3+p*norb2+p*norb+p);
	struct doublearray *gphhh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+0*norb2+0*norb+0);
	struct doublearray *gphhc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+n*norb3+0*norb2+0*norb+s);
	struct doublearray *gphhp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+0*norb2+0*norb+n);
	struct doublearray *gphhu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+n*norb3+0*norb2+0*norb+p);
	struct doublearray *gphch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+n*norb3+0*norb2+s*norb+0);
	struct doublearray *gphcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,g+n*norb3+0*norb2+s*norb+s);
	struct doublearray *gphcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+n*norb3+0*norb2+s*norb+n);
	struct doublearray *gphcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,g+n*norb3+0*norb2+s*norb+p);
	struct doublearray *gphph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+0*norb2+n*norb+0);
	struct doublearray *gphpc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+n*norb3+0*norb2+n*norb+s);
	struct doublearray *gphpp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+0*norb2+n*norb+n);
	struct doublearray *gphpu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+n*norb3+0*norb2+n*norb+p);
	struct doublearray *gphuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+n*norb3+0*norb2+p*norb+0);
	struct doublearray *gphuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,g+n*norb3+0*norb2+p*norb+s);
	struct doublearray *gphup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+n*norb3+0*norb2+p*norb+n);
	struct doublearray *gphuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,g+n*norb3+0*norb2+p*norb+p);
	struct doublearray *gpchh=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+n*norb3+s*norb2+0*norb+0);
	struct doublearray *gpchc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,g+n*norb3+s*norb2+0*norb+s);
	struct doublearray *gpchp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+n*norb3+s*norb2+0*norb+n);
	struct doublearray *gpchu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,g+n*norb3+s*norb2+0*norb+p);
	struct doublearray *gpcch=makearrwithdata((size_t []) {s,c,c,s},gstride,4,g+n*norb3+s*norb2+s*norb+0);
	struct doublearray *gpccc=makearrwithdata((size_t []) {s,c,c,c},gstride,4,g+n*norb3+s*norb2+s*norb+s);
	struct doublearray *gpccp=makearrwithdata((size_t []) {s,c,c,s},gstride,4,g+n*norb3+s*norb2+s*norb+n);
	struct doublearray *gpccu=makearrwithdata((size_t []) {s,c,c,u},gstride,4,g+n*norb3+s*norb2+s*norb+p);
	struct doublearray *gpcph=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+n*norb3+s*norb2+n*norb+0);
	struct doublearray *gpcpc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,g+n*norb3+s*norb2+n*norb+s);
	struct doublearray *gpcpp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,g+n*norb3+s*norb2+n*norb+n);
	struct doublearray *gpcpu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,g+n*norb3+s*norb2+n*norb+p);
	struct doublearray *gpcuh=makearrwithdata((size_t []) {s,c,u,s},gstride,4,g+n*norb3+s*norb2+p*norb+0);
	struct doublearray *gpcuc=makearrwithdata((size_t []) {s,c,u,c},gstride,4,g+n*norb3+s*norb2+p*norb+s);
	struct doublearray *gpcup=makearrwithdata((size_t []) {s,c,u,s},gstride,4,g+n*norb3+s*norb2+p*norb+n);
	struct doublearray *gpcuu=makearrwithdata((size_t []) {s,c,u,u},gstride,4,g+n*norb3+s*norb2+p*norb+p);
	struct doublearray *gpphh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+n*norb2+0*norb+0);
	struct doublearray *gpphc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+n*norb3+n*norb2+0*norb+s);
	struct doublearray *gpphp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+n*norb2+0*norb+n);
	struct doublearray *gpphu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+n*norb3+n*norb2+0*norb+p);
	struct doublearray *gppch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+n*norb3+n*norb2+s*norb+0);
	struct doublearray *gppcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,g+n*norb3+n*norb2+s*norb+s);
	struct doublearray *gppcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,g+n*norb3+n*norb2+s*norb+n);
	struct doublearray *gppcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,g+n*norb3+n*norb2+s*norb+p);
	struct doublearray *gppph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+n*norb2+n*norb+0);
	struct doublearray *gpppc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,g+n*norb3+n*norb2+n*norb+s);
	struct doublearray *gpppp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,g+n*norb3+n*norb2+n*norb+n);
	struct doublearray *gpppu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,g+n*norb3+n*norb2+n*norb+p);
	struct doublearray *gppuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+n*norb3+n*norb2+p*norb+0);
	struct doublearray *gppuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,g+n*norb3+n*norb2+p*norb+s);
	struct doublearray *gppup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,g+n*norb3+n*norb2+p*norb+n);
	struct doublearray *gppuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,g+n*norb3+n*norb2+p*norb+p);
	struct doublearray *gpuhh=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+n*norb3+p*norb2+0*norb+0);
	struct doublearray *gpuhc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,g+n*norb3+p*norb2+0*norb+s);
	struct doublearray *gpuhp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+n*norb3+p*norb2+0*norb+n);
	struct doublearray *gpuhu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,g+n*norb3+p*norb2+0*norb+p);
	struct doublearray *gpuch=makearrwithdata((size_t []) {s,u,c,s},gstride,4,g+n*norb3+p*norb2+s*norb+0);
	struct doublearray *gpucc=makearrwithdata((size_t []) {s,u,c,c},gstride,4,g+n*norb3+p*norb2+s*norb+s);
	struct doublearray *gpucp=makearrwithdata((size_t []) {s,u,c,s},gstride,4,g+n*norb3+p*norb2+s*norb+n);
	struct doublearray *gpucu=makearrwithdata((size_t []) {s,u,c,u},gstride,4,g+n*norb3+p*norb2+s*norb+p);
	struct doublearray *gpuph=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+n*norb3+p*norb2+n*norb+0);
	struct doublearray *gpupc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,g+n*norb3+p*norb2+n*norb+s);
	struct doublearray *gpupp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,g+n*norb3+p*norb2+n*norb+n);
	struct doublearray *gpupu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,g+n*norb3+p*norb2+n*norb+p);
	struct doublearray *gpuuh=makearrwithdata((size_t []) {s,u,u,s},gstride,4,g+n*norb3+p*norb2+p*norb+0);
	struct doublearray *gpuuc=makearrwithdata((size_t []) {s,u,u,c},gstride,4,g+n*norb3+p*norb2+p*norb+s);
	struct doublearray *gpuup=makearrwithdata((size_t []) {s,u,u,s},gstride,4,g+n*norb3+p*norb2+p*norb+n);
	struct doublearray *gpuuu=makearrwithdata((size_t []) {s,u,u,u},gstride,4,g+n*norb3+p*norb2+p*norb+p);
	struct doublearray *guhhh=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+0*norb2+0*norb+0);
	struct doublearray *guhhc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,g+p*norb3+0*norb2+0*norb+s);
	struct doublearray *guhhp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+0*norb2+0*norb+n);
	struct doublearray *guhhu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,g+p*norb3+0*norb2+0*norb+p);
	struct doublearray *guhch=makearrwithdata((size_t []) {u,s,c,s},gstride,4,g+p*norb3+0*norb2+s*norb+0);
	struct doublearray *guhcc=makearrwithdata((size_t []) {u,s,c,c},gstride,4,g+p*norb3+0*norb2+s*norb+s);
	struct doublearray *guhcp=makearrwithdata((size_t []) {u,s,c,s},gstride,4,g+p*norb3+0*norb2+s*norb+n);
	struct doublearray *guhcu=makearrwithdata((size_t []) {u,s,c,u},gstride,4,g+p*norb3+0*norb2+s*norb+p);
	struct doublearray *guhph=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+0*norb2+n*norb+0);
	struct doublearray *guhpc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,g+p*norb3+0*norb2+n*norb+s);
	struct doublearray *guhpp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+0*norb2+n*norb+n);
	struct doublearray *guhpu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,g+p*norb3+0*norb2+n*norb+p);
	struct doublearray *guhuh=makearrwithdata((size_t []) {u,s,u,s},gstride,4,g+p*norb3+0*norb2+p*norb+0);
	struct doublearray *guhuc=makearrwithdata((size_t []) {u,s,u,c},gstride,4,g+p*norb3+0*norb2+p*norb+s);
	struct doublearray *guhup=makearrwithdata((size_t []) {u,s,u,s},gstride,4,g+p*norb3+0*norb2+p*norb+n);
	struct doublearray *guhuu=makearrwithdata((size_t []) {u,s,u,u},gstride,4,g+p*norb3+0*norb2+p*norb+p);
	struct doublearray *guchh=makearrwithdata((size_t []) {u,c,s,s},gstride,4,g+p*norb3+s*norb2+0*norb+0);
	struct doublearray *guchc=makearrwithdata((size_t []) {u,c,s,c},gstride,4,g+p*norb3+s*norb2+0*norb+s);
	struct doublearray *guchp=makearrwithdata((size_t []) {u,c,s,s},gstride,4,g+p*norb3+s*norb2+0*norb+n);
	struct doublearray *guchu=makearrwithdata((size_t []) {u,c,s,u},gstride,4,g+p*norb3+s*norb2+0*norb+p);
	struct doublearray *gucch=makearrwithdata((size_t []) {u,c,c,s},gstride,4,g+p*norb3+s*norb2+s*norb+0);
	struct doublearray *guccc=makearrwithdata((size_t []) {u,c,c,c},gstride,4,g+p*norb3+s*norb2+s*norb+s);
	struct doublearray *guccp=makearrwithdata((size_t []) {u,c,c,s},gstride,4,g+p*norb3+s*norb2+s*norb+n);
	struct doublearray *guccu=makearrwithdata((size_t []) {u,c,c,u},gstride,4,g+p*norb3+s*norb2+s*norb+p);
	struct doublearray *gucph=makearrwithdata((size_t []) {u,c,s,s},gstride,4,g+p*norb3+s*norb2+n*norb+0);
	struct doublearray *gucpc=makearrwithdata((size_t []) {u,c,s,c},gstride,4,g+p*norb3+s*norb2+n*norb+s);
	struct doublearray *gucpp=makearrwithdata((size_t []) {u,c,s,s},gstride,4,g+p*norb3+s*norb2+n*norb+n);
	struct doublearray *gucpu=makearrwithdata((size_t []) {u,c,s,u},gstride,4,g+p*norb3+s*norb2+n*norb+p);
	struct doublearray *gucuh=makearrwithdata((size_t []) {u,c,u,s},gstride,4,g+p*norb3+s*norb2+p*norb+0);
	struct doublearray *gucuc=makearrwithdata((size_t []) {u,c,u,c},gstride,4,g+p*norb3+s*norb2+p*norb+s);
	struct doublearray *gucup=makearrwithdata((size_t []) {u,c,u,s},gstride,4,g+p*norb3+s*norb2+p*norb+n);
	struct doublearray *gucuu=makearrwithdata((size_t []) {u,c,u,u},gstride,4,g+p*norb3+s*norb2+p*norb+p);
	struct doublearray *guphh=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+n*norb2+0*norb+0);
	struct doublearray *guphc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,g+p*norb3+n*norb2+0*norb+s);
	struct doublearray *guphp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+n*norb2+0*norb+n);
	struct doublearray *guphu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,g+p*norb3+n*norb2+0*norb+p);
	struct doublearray *gupch=makearrwithdata((size_t []) {u,s,c,s},gstride,4,g+p*norb3+n*norb2+s*norb+0);
	struct doublearray *gupcc=makearrwithdata((size_t []) {u,s,c,c},gstride,4,g+p*norb3+n*norb2+s*norb+s);
	struct doublearray *gupcp=makearrwithdata((size_t []) {u,s,c,s},gstride,4,g+p*norb3+n*norb2+s*norb+n);
	struct doublearray *gupcu=makearrwithdata((size_t []) {u,s,c,u},gstride,4,g+p*norb3+n*norb2+s*norb+p);
	struct doublearray *gupph=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+n*norb2+n*norb+0);
	struct doublearray *guppc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,g+p*norb3+n*norb2+n*norb+s);
	struct doublearray *guppp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,g+p*norb3+n*norb2+n*norb+n);
	struct doublearray *guppu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,g+p*norb3+n*norb2+n*norb+p);
	struct doublearray *gupuh=makearrwithdata((size_t []) {u,s,u,s},gstride,4,g+p*norb3+n*norb2+p*norb+0);
	struct doublearray *gupuc=makearrwithdata((size_t []) {u,s,u,c},gstride,4,g+p*norb3+n*norb2+p*norb+s);
	struct doublearray *gupup=makearrwithdata((size_t []) {u,s,u,s},gstride,4,g+p*norb3+n*norb2+p*norb+n);
	struct doublearray *gupuu=makearrwithdata((size_t []) {u,s,u,u},gstride,4,g+p*norb3+n*norb2+p*norb+p);
	struct doublearray *guuhh=makearrwithdata((size_t []) {u,u,s,s},gstride,4,g+p*norb3+p*norb2+0*norb+0);
	struct doublearray *guuhc=makearrwithdata((size_t []) {u,u,s,c},gstride,4,g+p*norb3+p*norb2+0*norb+s);
	struct doublearray *guuhp=makearrwithdata((size_t []) {u,u,s,s},gstride,4,g+p*norb3+p*norb2+0*norb+n);
	struct doublearray *guuhu=makearrwithdata((size_t []) {u,u,s,u},gstride,4,g+p*norb3+p*norb2+0*norb+p);
	struct doublearray *guuch=makearrwithdata((size_t []) {u,u,c,s},gstride,4,g+p*norb3+p*norb2+s*norb+0);
	struct doublearray *guucc=makearrwithdata((size_t []) {u,u,c,c},gstride,4,g+p*norb3+p*norb2+s*norb+s);
	struct doublearray *guucp=makearrwithdata((size_t []) {u,u,c,s},gstride,4,g+p*norb3+p*norb2+s*norb+n);
	struct doublearray *guucu=makearrwithdata((size_t []) {u,u,c,u},gstride,4,g+p*norb3+p*norb2+s*norb+p);
	struct doublearray *guuph=makearrwithdata((size_t []) {u,u,s,s},gstride,4,g+p*norb3+p*norb2+n*norb+0);
	struct doublearray *guupc=makearrwithdata((size_t []) {u,u,s,c},gstride,4,g+p*norb3+p*norb2+n*norb+s);
	struct doublearray *guupp=makearrwithdata((size_t []) {u,u,s,s},gstride,4,g+p*norb3+p*norb2+n*norb+n);
	struct doublearray *guupu=makearrwithdata((size_t []) {u,u,s,u},gstride,4,g+p*norb3+p*norb2+n*norb+p);
	struct doublearray *guuuh=makearrwithdata((size_t []) {u,u,u,s},gstride,4,g+p*norb3+p*norb2+p*norb+0);
	struct doublearray *guuuc=makearrwithdata((size_t []) {u,u,u,c},gstride,4,g+p*norb3+p*norb2+p*norb+s);
	struct doublearray *guuup=makearrwithdata((size_t []) {u,u,u,s},gstride,4,g+p*norb3+p*norb2+p*norb+n);
	struct doublearray *guuuu=makearrwithdata((size_t []) {u,u,u,u},gstride,4,g+p*norb3+p*norb2+p*norb+p);
	struct doublearray *gahhhh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+0*norb2+0*norb+0);
	struct doublearray *gahhhc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+0*norb3+0*norb2+0*norb+s);
	struct doublearray *gahhhp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+0*norb2+0*norb+n);
	struct doublearray *gahhhu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+0*norb3+0*norb2+0*norb+p);
	struct doublearray *gahhch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+0*norb3+0*norb2+s*norb+0);
	struct doublearray *gahhcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,ga+0*norb3+0*norb2+s*norb+s);
	struct doublearray *gahhcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+0*norb3+0*norb2+s*norb+n);
	struct doublearray *gahhcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,ga+0*norb3+0*norb2+s*norb+p);
	struct doublearray *gahhph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+0*norb2+n*norb+0);
	struct doublearray *gahhpc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+0*norb3+0*norb2+n*norb+s);
	struct doublearray *gahhpp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+0*norb2+n*norb+n);
	struct doublearray *gahhpu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+0*norb3+0*norb2+n*norb+p);
	struct doublearray *gahhuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+0*norb3+0*norb2+p*norb+0);
	struct doublearray *gahhuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,ga+0*norb3+0*norb2+p*norb+s);
	struct doublearray *gahhup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+0*norb3+0*norb2+p*norb+n);
	struct doublearray *gahhuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,ga+0*norb3+0*norb2+p*norb+p);
	struct doublearray *gahchh=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+0*norb3+s*norb2+0*norb+0);
	struct doublearray *gahchc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,ga+0*norb3+s*norb2+0*norb+s);
	struct doublearray *gahchp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+0*norb3+s*norb2+0*norb+n);
	struct doublearray *gahchu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,ga+0*norb3+s*norb2+0*norb+p);
	struct doublearray *gahcch=makearrwithdata((size_t []) {s,c,c,s},gstride,4,ga+0*norb3+s*norb2+s*norb+0);
	struct doublearray *gahccc=makearrwithdata((size_t []) {s,c,c,c},gstride,4,ga+0*norb3+s*norb2+s*norb+s);
	struct doublearray *gahccp=makearrwithdata((size_t []) {s,c,c,s},gstride,4,ga+0*norb3+s*norb2+s*norb+n);
	struct doublearray *gahccu=makearrwithdata((size_t []) {s,c,c,u},gstride,4,ga+0*norb3+s*norb2+s*norb+p);
	struct doublearray *gahcph=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+0*norb3+s*norb2+n*norb+0);
	struct doublearray *gahcpc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,ga+0*norb3+s*norb2+n*norb+s);
	struct doublearray *gahcpp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+0*norb3+s*norb2+n*norb+n);
	struct doublearray *gahcpu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,ga+0*norb3+s*norb2+n*norb+p);
	struct doublearray *gahcuh=makearrwithdata((size_t []) {s,c,u,s},gstride,4,ga+0*norb3+s*norb2+p*norb+0);
	struct doublearray *gahcuc=makearrwithdata((size_t []) {s,c,u,c},gstride,4,ga+0*norb3+s*norb2+p*norb+s);
	struct doublearray *gahcup=makearrwithdata((size_t []) {s,c,u,s},gstride,4,ga+0*norb3+s*norb2+p*norb+n);
	struct doublearray *gahcuu=makearrwithdata((size_t []) {s,c,u,u},gstride,4,ga+0*norb3+s*norb2+p*norb+p);
	struct doublearray *gahphh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+n*norb2+0*norb+0);
	struct doublearray *gahphc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+0*norb3+n*norb2+0*norb+s);
	struct doublearray *gahphp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+n*norb2+0*norb+n);
	struct doublearray *gahphu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+0*norb3+n*norb2+0*norb+p);
	struct doublearray *gahpch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+0*norb3+n*norb2+s*norb+0);
	struct doublearray *gahpcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,ga+0*norb3+n*norb2+s*norb+s);
	struct doublearray *gahpcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+0*norb3+n*norb2+s*norb+n);
	struct doublearray *gahpcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,ga+0*norb3+n*norb2+s*norb+p);
	struct doublearray *gahpph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+n*norb2+n*norb+0);
	struct doublearray *gahppc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+0*norb3+n*norb2+n*norb+s);
	struct doublearray *gahppp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+0*norb3+n*norb2+n*norb+n);
	struct doublearray *gahppu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+0*norb3+n*norb2+n*norb+p);
	struct doublearray *gahpuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+0*norb3+n*norb2+p*norb+0);
	struct doublearray *gahpuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,ga+0*norb3+n*norb2+p*norb+s);
	struct doublearray *gahpup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+0*norb3+n*norb2+p*norb+n);
	struct doublearray *gahpuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,ga+0*norb3+n*norb2+p*norb+p);
	struct doublearray *gahuhh=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+0*norb3+p*norb2+0*norb+0);
	struct doublearray *gahuhc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,ga+0*norb3+p*norb2+0*norb+s);
	struct doublearray *gahuhp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+0*norb3+p*norb2+0*norb+n);
	struct doublearray *gahuhu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,ga+0*norb3+p*norb2+0*norb+p);
	struct doublearray *gahuch=makearrwithdata((size_t []) {s,u,c,s},gstride,4,ga+0*norb3+p*norb2+s*norb+0);
	struct doublearray *gahucc=makearrwithdata((size_t []) {s,u,c,c},gstride,4,ga+0*norb3+p*norb2+s*norb+s);
	struct doublearray *gahucp=makearrwithdata((size_t []) {s,u,c,s},gstride,4,ga+0*norb3+p*norb2+s*norb+n);
	struct doublearray *gahucu=makearrwithdata((size_t []) {s,u,c,u},gstride,4,ga+0*norb3+p*norb2+s*norb+p);
	struct doublearray *gahuph=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+0*norb3+p*norb2+n*norb+0);
	struct doublearray *gahupc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,ga+0*norb3+p*norb2+n*norb+s);
	struct doublearray *gahupp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+0*norb3+p*norb2+n*norb+n);
	struct doublearray *gahupu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,ga+0*norb3+p*norb2+n*norb+p);
	struct doublearray *gahuuh=makearrwithdata((size_t []) {s,u,u,s},gstride,4,ga+0*norb3+p*norb2+p*norb+0);
	struct doublearray *gahuuc=makearrwithdata((size_t []) {s,u,u,c},gstride,4,ga+0*norb3+p*norb2+p*norb+s);
	struct doublearray *gahuup=makearrwithdata((size_t []) {s,u,u,s},gstride,4,ga+0*norb3+p*norb2+p*norb+n);
	struct doublearray *gahuuu=makearrwithdata((size_t []) {s,u,u,u},gstride,4,ga+0*norb3+p*norb2+p*norb+p);
	struct doublearray *gachhh=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+0*norb2+0*norb+0);
	struct doublearray *gachhc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,ga+s*norb3+0*norb2+0*norb+s);
	struct doublearray *gachhp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+0*norb2+0*norb+n);
	struct doublearray *gachhu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,ga+s*norb3+0*norb2+0*norb+p);
	struct doublearray *gachch=makearrwithdata((size_t []) {c,s,c,s},gstride,4,ga+s*norb3+0*norb2+s*norb+0);
	struct doublearray *gachcc=makearrwithdata((size_t []) {c,s,c,c},gstride,4,ga+s*norb3+0*norb2+s*norb+s);
	struct doublearray *gachcp=makearrwithdata((size_t []) {c,s,c,s},gstride,4,ga+s*norb3+0*norb2+s*norb+n);
	struct doublearray *gachcu=makearrwithdata((size_t []) {c,s,c,u},gstride,4,ga+s*norb3+0*norb2+s*norb+p);
	struct doublearray *gachph=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+0*norb2+n*norb+0);
	struct doublearray *gachpc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,ga+s*norb3+0*norb2+n*norb+s);
	struct doublearray *gachpp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+0*norb2+n*norb+n);
	struct doublearray *gachpu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,ga+s*norb3+0*norb2+n*norb+p);
	struct doublearray *gachuh=makearrwithdata((size_t []) {c,s,u,s},gstride,4,ga+s*norb3+0*norb2+p*norb+0);
	struct doublearray *gachuc=makearrwithdata((size_t []) {c,s,u,c},gstride,4,ga+s*norb3+0*norb2+p*norb+s);
	struct doublearray *gachup=makearrwithdata((size_t []) {c,s,u,s},gstride,4,ga+s*norb3+0*norb2+p*norb+n);
	struct doublearray *gachuu=makearrwithdata((size_t []) {c,s,u,u},gstride,4,ga+s*norb3+0*norb2+p*norb+p);
	struct doublearray *gacchh=makearrwithdata((size_t []) {c,c,s,s},gstride,4,ga+s*norb3+s*norb2+0*norb+0);
	struct doublearray *gacchc=makearrwithdata((size_t []) {c,c,s,c},gstride,4,ga+s*norb3+s*norb2+0*norb+s);
	struct doublearray *gacchp=makearrwithdata((size_t []) {c,c,s,s},gstride,4,ga+s*norb3+s*norb2+0*norb+n);
	struct doublearray *gacchu=makearrwithdata((size_t []) {c,c,s,u},gstride,4,ga+s*norb3+s*norb2+0*norb+p);
	struct doublearray *gaccch=makearrwithdata((size_t []) {c,c,c,s},gstride,4,ga+s*norb3+s*norb2+s*norb+0);
	struct doublearray *gacccc=makearrwithdata((size_t []) {c,c,c,c},gstride,4,ga+s*norb3+s*norb2+s*norb+s);
	struct doublearray *gacccp=makearrwithdata((size_t []) {c,c,c,s},gstride,4,ga+s*norb3+s*norb2+s*norb+n);
	struct doublearray *gacccu=makearrwithdata((size_t []) {c,c,c,u},gstride,4,ga+s*norb3+s*norb2+s*norb+p);
	struct doublearray *gaccph=makearrwithdata((size_t []) {c,c,s,s},gstride,4,ga+s*norb3+s*norb2+n*norb+0);
	struct doublearray *gaccpc=makearrwithdata((size_t []) {c,c,s,c},gstride,4,ga+s*norb3+s*norb2+n*norb+s);
	struct doublearray *gaccpp=makearrwithdata((size_t []) {c,c,s,s},gstride,4,ga+s*norb3+s*norb2+n*norb+n);
	struct doublearray *gaccpu=makearrwithdata((size_t []) {c,c,s,u},gstride,4,ga+s*norb3+s*norb2+n*norb+p);
	struct doublearray *gaccuh=makearrwithdata((size_t []) {c,c,u,s},gstride,4,ga+s*norb3+s*norb2+p*norb+0);
	struct doublearray *gaccuc=makearrwithdata((size_t []) {c,c,u,c},gstride,4,ga+s*norb3+s*norb2+p*norb+s);
	struct doublearray *gaccup=makearrwithdata((size_t []) {c,c,u,s},gstride,4,ga+s*norb3+s*norb2+p*norb+n);
	struct doublearray *gaccuu=makearrwithdata((size_t []) {c,c,u,u},gstride,4,ga+s*norb3+s*norb2+p*norb+p);
	struct doublearray *gacphh=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+n*norb2+0*norb+0);
	struct doublearray *gacphc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,ga+s*norb3+n*norb2+0*norb+s);
	struct doublearray *gacphp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+n*norb2+0*norb+n);
	struct doublearray *gacphu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,ga+s*norb3+n*norb2+0*norb+p);
	struct doublearray *gacpch=makearrwithdata((size_t []) {c,s,c,s},gstride,4,ga+s*norb3+n*norb2+s*norb+0);
	struct doublearray *gacpcc=makearrwithdata((size_t []) {c,s,c,c},gstride,4,ga+s*norb3+n*norb2+s*norb+s);
	struct doublearray *gacpcp=makearrwithdata((size_t []) {c,s,c,s},gstride,4,ga+s*norb3+n*norb2+s*norb+n);
	struct doublearray *gacpcu=makearrwithdata((size_t []) {c,s,c,u},gstride,4,ga+s*norb3+n*norb2+s*norb+p);
	struct doublearray *gacpph=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+n*norb2+n*norb+0);
	struct doublearray *gacppc=makearrwithdata((size_t []) {c,s,s,c},gstride,4,ga+s*norb3+n*norb2+n*norb+s);
	struct doublearray *gacppp=makearrwithdata((size_t []) {c,s,s,s},gstride,4,ga+s*norb3+n*norb2+n*norb+n);
	struct doublearray *gacppu=makearrwithdata((size_t []) {c,s,s,u},gstride,4,ga+s*norb3+n*norb2+n*norb+p);
	struct doublearray *gacpuh=makearrwithdata((size_t []) {c,s,u,s},gstride,4,ga+s*norb3+n*norb2+p*norb+0);
	struct doublearray *gacpuc=makearrwithdata((size_t []) {c,s,u,c},gstride,4,ga+s*norb3+n*norb2+p*norb+s);
	struct doublearray *gacpup=makearrwithdata((size_t []) {c,s,u,s},gstride,4,ga+s*norb3+n*norb2+p*norb+n);
	struct doublearray *gacpuu=makearrwithdata((size_t []) {c,s,u,u},gstride,4,ga+s*norb3+n*norb2+p*norb+p);
	struct doublearray *gacuhh=makearrwithdata((size_t []) {c,u,s,s},gstride,4,ga+s*norb3+p*norb2+0*norb+0);
	struct doublearray *gacuhc=makearrwithdata((size_t []) {c,u,s,c},gstride,4,ga+s*norb3+p*norb2+0*norb+s);
	struct doublearray *gacuhp=makearrwithdata((size_t []) {c,u,s,s},gstride,4,ga+s*norb3+p*norb2+0*norb+n);
	struct doublearray *gacuhu=makearrwithdata((size_t []) {c,u,s,u},gstride,4,ga+s*norb3+p*norb2+0*norb+p);
	struct doublearray *gacuch=makearrwithdata((size_t []) {c,u,c,s},gstride,4,ga+s*norb3+p*norb2+s*norb+0);
	struct doublearray *gacucc=makearrwithdata((size_t []) {c,u,c,c},gstride,4,ga+s*norb3+p*norb2+s*norb+s);
	struct doublearray *gacucp=makearrwithdata((size_t []) {c,u,c,s},gstride,4,ga+s*norb3+p*norb2+s*norb+n);
	struct doublearray *gacucu=makearrwithdata((size_t []) {c,u,c,u},gstride,4,ga+s*norb3+p*norb2+s*norb+p);
	struct doublearray *gacuph=makearrwithdata((size_t []) {c,u,s,s},gstride,4,ga+s*norb3+p*norb2+n*norb+0);
	struct doublearray *gacupc=makearrwithdata((size_t []) {c,u,s,c},gstride,4,ga+s*norb3+p*norb2+n*norb+s);
	struct doublearray *gacupp=makearrwithdata((size_t []) {c,u,s,s},gstride,4,ga+s*norb3+p*norb2+n*norb+n);
	struct doublearray *gacupu=makearrwithdata((size_t []) {c,u,s,u},gstride,4,ga+s*norb3+p*norb2+n*norb+p);
	struct doublearray *gacuuh=makearrwithdata((size_t []) {c,u,u,s},gstride,4,ga+s*norb3+p*norb2+p*norb+0);
	struct doublearray *gacuuc=makearrwithdata((size_t []) {c,u,u,c},gstride,4,ga+s*norb3+p*norb2+p*norb+s);
	struct doublearray *gacuup=makearrwithdata((size_t []) {c,u,u,s},gstride,4,ga+s*norb3+p*norb2+p*norb+n);
	struct doublearray *gacuuu=makearrwithdata((size_t []) {c,u,u,u},gstride,4,ga+s*norb3+p*norb2+p*norb+p);
	struct doublearray *gaphhh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+0*norb2+0*norb+0);
	struct doublearray *gaphhc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+n*norb3+0*norb2+0*norb+s);
	struct doublearray *gaphhp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+0*norb2+0*norb+n);
	struct doublearray *gaphhu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+n*norb3+0*norb2+0*norb+p);
	struct doublearray *gaphch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+n*norb3+0*norb2+s*norb+0);
	struct doublearray *gaphcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,ga+n*norb3+0*norb2+s*norb+s);
	struct doublearray *gaphcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+n*norb3+0*norb2+s*norb+n);
	struct doublearray *gaphcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,ga+n*norb3+0*norb2+s*norb+p);
	struct doublearray *gaphph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+0*norb2+n*norb+0);
	struct doublearray *gaphpc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+n*norb3+0*norb2+n*norb+s);
	struct doublearray *gaphpp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+0*norb2+n*norb+n);
	struct doublearray *gaphpu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+n*norb3+0*norb2+n*norb+p);
	struct doublearray *gaphuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+n*norb3+0*norb2+p*norb+0);
	struct doublearray *gaphuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,ga+n*norb3+0*norb2+p*norb+s);
	struct doublearray *gaphup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+n*norb3+0*norb2+p*norb+n);
	struct doublearray *gaphuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,ga+n*norb3+0*norb2+p*norb+p);
	struct doublearray *gapchh=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+n*norb3+s*norb2+0*norb+0);
	struct doublearray *gapchc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,ga+n*norb3+s*norb2+0*norb+s);
	struct doublearray *gapchp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+n*norb3+s*norb2+0*norb+n);
	struct doublearray *gapchu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,ga+n*norb3+s*norb2+0*norb+p);
	struct doublearray *gapcch=makearrwithdata((size_t []) {s,c,c,s},gstride,4,ga+n*norb3+s*norb2+s*norb+0);
	struct doublearray *gapccc=makearrwithdata((size_t []) {s,c,c,c},gstride,4,ga+n*norb3+s*norb2+s*norb+s);
	struct doublearray *gapccp=makearrwithdata((size_t []) {s,c,c,s},gstride,4,ga+n*norb3+s*norb2+s*norb+n);
	struct doublearray *gapccu=makearrwithdata((size_t []) {s,c,c,u},gstride,4,ga+n*norb3+s*norb2+s*norb+p);
	struct doublearray *gapcph=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+n*norb3+s*norb2+n*norb+0);
	struct doublearray *gapcpc=makearrwithdata((size_t []) {s,c,s,c},gstride,4,ga+n*norb3+s*norb2+n*norb+s);
	struct doublearray *gapcpp=makearrwithdata((size_t []) {s,c,s,s},gstride,4,ga+n*norb3+s*norb2+n*norb+n);
	struct doublearray *gapcpu=makearrwithdata((size_t []) {s,c,s,u},gstride,4,ga+n*norb3+s*norb2+n*norb+p);
	struct doublearray *gapcuh=makearrwithdata((size_t []) {s,c,u,s},gstride,4,ga+n*norb3+s*norb2+p*norb+0);
	struct doublearray *gapcuc=makearrwithdata((size_t []) {s,c,u,c},gstride,4,ga+n*norb3+s*norb2+p*norb+s);
	struct doublearray *gapcup=makearrwithdata((size_t []) {s,c,u,s},gstride,4,ga+n*norb3+s*norb2+p*norb+n);
	struct doublearray *gapcuu=makearrwithdata((size_t []) {s,c,u,u},gstride,4,ga+n*norb3+s*norb2+p*norb+p);
	struct doublearray *gapphh=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+n*norb2+0*norb+0);
	struct doublearray *gapphc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+n*norb3+n*norb2+0*norb+s);
	struct doublearray *gapphp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+n*norb2+0*norb+n);
	struct doublearray *gapphu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+n*norb3+n*norb2+0*norb+p);
	struct doublearray *gappch=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+n*norb3+n*norb2+s*norb+0);
	struct doublearray *gappcc=makearrwithdata((size_t []) {s,s,c,c},gstride,4,ga+n*norb3+n*norb2+s*norb+s);
	struct doublearray *gappcp=makearrwithdata((size_t []) {s,s,c,s},gstride,4,ga+n*norb3+n*norb2+s*norb+n);
	struct doublearray *gappcu=makearrwithdata((size_t []) {s,s,c,u},gstride,4,ga+n*norb3+n*norb2+s*norb+p);
	struct doublearray *gappph=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+n*norb2+n*norb+0);
	struct doublearray *gapppc=makearrwithdata((size_t []) {s,s,s,c},gstride,4,ga+n*norb3+n*norb2+n*norb+s);
	struct doublearray *gapppp=makearrwithdata((size_t []) {s,s,s,s},gstride,4,ga+n*norb3+n*norb2+n*norb+n);
	struct doublearray *gapppu=makearrwithdata((size_t []) {s,s,s,u},gstride,4,ga+n*norb3+n*norb2+n*norb+p);
	struct doublearray *gappuh=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+n*norb3+n*norb2+p*norb+0);
	struct doublearray *gappuc=makearrwithdata((size_t []) {s,s,u,c},gstride,4,ga+n*norb3+n*norb2+p*norb+s);
	struct doublearray *gappup=makearrwithdata((size_t []) {s,s,u,s},gstride,4,ga+n*norb3+n*norb2+p*norb+n);
	struct doublearray *gappuu=makearrwithdata((size_t []) {s,s,u,u},gstride,4,ga+n*norb3+n*norb2+p*norb+p);
	struct doublearray *gapuhh=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+n*norb3+p*norb2+0*norb+0);
	struct doublearray *gapuhc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,ga+n*norb3+p*norb2+0*norb+s);
	struct doublearray *gapuhp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+n*norb3+p*norb2+0*norb+n);
	struct doublearray *gapuhu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,ga+n*norb3+p*norb2+0*norb+p);
	struct doublearray *gapuch=makearrwithdata((size_t []) {s,u,c,s},gstride,4,ga+n*norb3+p*norb2+s*norb+0);
	struct doublearray *gapucc=makearrwithdata((size_t []) {s,u,c,c},gstride,4,ga+n*norb3+p*norb2+s*norb+s);
	struct doublearray *gapucp=makearrwithdata((size_t []) {s,u,c,s},gstride,4,ga+n*norb3+p*norb2+s*norb+n);
	struct doublearray *gapucu=makearrwithdata((size_t []) {s,u,c,u},gstride,4,ga+n*norb3+p*norb2+s*norb+p);
	struct doublearray *gapuph=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+n*norb3+p*norb2+n*norb+0);
	struct doublearray *gapupc=makearrwithdata((size_t []) {s,u,s,c},gstride,4,ga+n*norb3+p*norb2+n*norb+s);
	struct doublearray *gapupp=makearrwithdata((size_t []) {s,u,s,s},gstride,4,ga+n*norb3+p*norb2+n*norb+n);
	struct doublearray *gapupu=makearrwithdata((size_t []) {s,u,s,u},gstride,4,ga+n*norb3+p*norb2+n*norb+p);
	struct doublearray *gapuuh=makearrwithdata((size_t []) {s,u,u,s},gstride,4,ga+n*norb3+p*norb2+p*norb+0);
	struct doublearray *gapuuc=makearrwithdata((size_t []) {s,u,u,c},gstride,4,ga+n*norb3+p*norb2+p*norb+s);
	struct doublearray *gapuup=makearrwithdata((size_t []) {s,u,u,s},gstride,4,ga+n*norb3+p*norb2+p*norb+n);
	struct doublearray *gapuuu=makearrwithdata((size_t []) {s,u,u,u},gstride,4,ga+n*norb3+p*norb2+p*norb+p);
	struct doublearray *gauhhh=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+0*norb2+0*norb+0);
	struct doublearray *gauhhc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,ga+p*norb3+0*norb2+0*norb+s);
	struct doublearray *gauhhp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+0*norb2+0*norb+n);
	struct doublearray *gauhhu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,ga+p*norb3+0*norb2+0*norb+p);
	struct doublearray *gauhch=makearrwithdata((size_t []) {u,s,c,s},gstride,4,ga+p*norb3+0*norb2+s*norb+0);
	struct doublearray *gauhcc=makearrwithdata((size_t []) {u,s,c,c},gstride,4,ga+p*norb3+0*norb2+s*norb+s);
	struct doublearray *gauhcp=makearrwithdata((size_t []) {u,s,c,s},gstride,4,ga+p*norb3+0*norb2+s*norb+n);
	struct doublearray *gauhcu=makearrwithdata((size_t []) {u,s,c,u},gstride,4,ga+p*norb3+0*norb2+s*norb+p);
	struct doublearray *gauhph=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+0*norb2+n*norb+0);
	struct doublearray *gauhpc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,ga+p*norb3+0*norb2+n*norb+s);
	struct doublearray *gauhpp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+0*norb2+n*norb+n);
	struct doublearray *gauhpu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,ga+p*norb3+0*norb2+n*norb+p);
	struct doublearray *gauhuh=makearrwithdata((size_t []) {u,s,u,s},gstride,4,ga+p*norb3+0*norb2+p*norb+0);
	struct doublearray *gauhuc=makearrwithdata((size_t []) {u,s,u,c},gstride,4,ga+p*norb3+0*norb2+p*norb+s);
	struct doublearray *gauhup=makearrwithdata((size_t []) {u,s,u,s},gstride,4,ga+p*norb3+0*norb2+p*norb+n);
	struct doublearray *gauhuu=makearrwithdata((size_t []) {u,s,u,u},gstride,4,ga+p*norb3+0*norb2+p*norb+p);
	struct doublearray *gauchh=makearrwithdata((size_t []) {u,c,s,s},gstride,4,ga+p*norb3+s*norb2+0*norb+0);
	struct doublearray *gauchc=makearrwithdata((size_t []) {u,c,s,c},gstride,4,ga+p*norb3+s*norb2+0*norb+s);
	struct doublearray *gauchp=makearrwithdata((size_t []) {u,c,s,s},gstride,4,ga+p*norb3+s*norb2+0*norb+n);
	struct doublearray *gauchu=makearrwithdata((size_t []) {u,c,s,u},gstride,4,ga+p*norb3+s*norb2+0*norb+p);
	struct doublearray *gaucch=makearrwithdata((size_t []) {u,c,c,s},gstride,4,ga+p*norb3+s*norb2+s*norb+0);
	struct doublearray *gauccc=makearrwithdata((size_t []) {u,c,c,c},gstride,4,ga+p*norb3+s*norb2+s*norb+s);
	struct doublearray *gauccp=makearrwithdata((size_t []) {u,c,c,s},gstride,4,ga+p*norb3+s*norb2+s*norb+n);
	struct doublearray *gauccu=makearrwithdata((size_t []) {u,c,c,u},gstride,4,ga+p*norb3+s*norb2+s*norb+p);
	struct doublearray *gaucph=makearrwithdata((size_t []) {u,c,s,s},gstride,4,ga+p*norb3+s*norb2+n*norb+0);
	struct doublearray *gaucpc=makearrwithdata((size_t []) {u,c,s,c},gstride,4,ga+p*norb3+s*norb2+n*norb+s);
	struct doublearray *gaucpp=makearrwithdata((size_t []) {u,c,s,s},gstride,4,ga+p*norb3+s*norb2+n*norb+n);
	struct doublearray *gaucpu=makearrwithdata((size_t []) {u,c,s,u},gstride,4,ga+p*norb3+s*norb2+n*norb+p);
	struct doublearray *gaucuh=makearrwithdata((size_t []) {u,c,u,s},gstride,4,ga+p*norb3+s*norb2+p*norb+0);
	struct doublearray *gaucuc=makearrwithdata((size_t []) {u,c,u,c},gstride,4,ga+p*norb3+s*norb2+p*norb+s);
	struct doublearray *gaucup=makearrwithdata((size_t []) {u,c,u,s},gstride,4,ga+p*norb3+s*norb2+p*norb+n);
	struct doublearray *gaucuu=makearrwithdata((size_t []) {u,c,u,u},gstride,4,ga+p*norb3+s*norb2+p*norb+p);
	struct doublearray *gauphh=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+n*norb2+0*norb+0);
	struct doublearray *gauphc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,ga+p*norb3+n*norb2+0*norb+s);
	struct doublearray *gauphp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+n*norb2+0*norb+n);
	struct doublearray *gauphu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,ga+p*norb3+n*norb2+0*norb+p);
	struct doublearray *gaupch=makearrwithdata((size_t []) {u,s,c,s},gstride,4,ga+p*norb3+n*norb2+s*norb+0);
	struct doublearray *gaupcc=makearrwithdata((size_t []) {u,s,c,c},gstride,4,ga+p*norb3+n*norb2+s*norb+s);
	struct doublearray *gaupcp=makearrwithdata((size_t []) {u,s,c,s},gstride,4,ga+p*norb3+n*norb2+s*norb+n);
	struct doublearray *gaupcu=makearrwithdata((size_t []) {u,s,c,u},gstride,4,ga+p*norb3+n*norb2+s*norb+p);
	struct doublearray *gaupph=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+n*norb2+n*norb+0);
	struct doublearray *gauppc=makearrwithdata((size_t []) {u,s,s,c},gstride,4,ga+p*norb3+n*norb2+n*norb+s);
	struct doublearray *gauppp=makearrwithdata((size_t []) {u,s,s,s},gstride,4,ga+p*norb3+n*norb2+n*norb+n);
	struct doublearray *gauppu=makearrwithdata((size_t []) {u,s,s,u},gstride,4,ga+p*norb3+n*norb2+n*norb+p);
	struct doublearray *gaupuh=makearrwithdata((size_t []) {u,s,u,s},gstride,4,ga+p*norb3+n*norb2+p*norb+0);
	struct doublearray *gaupuc=makearrwithdata((size_t []) {u,s,u,c},gstride,4,ga+p*norb3+n*norb2+p*norb+s);
	struct doublearray *gaupup=makearrwithdata((size_t []) {u,s,u,s},gstride,4,ga+p*norb3+n*norb2+p*norb+n);
	struct doublearray *gaupuu=makearrwithdata((size_t []) {u,s,u,u},gstride,4,ga+p*norb3+n*norb2+p*norb+p);
	struct doublearray *gauuhh=makearrwithdata((size_t []) {u,u,s,s},gstride,4,ga+p*norb3+p*norb2+0*norb+0);
	struct doublearray *gauuhc=makearrwithdata((size_t []) {u,u,s,c},gstride,4,ga+p*norb3+p*norb2+0*norb+s);
	struct doublearray *gauuhp=makearrwithdata((size_t []) {u,u,s,s},gstride,4,ga+p*norb3+p*norb2+0*norb+n);
	struct doublearray *gauuhu=makearrwithdata((size_t []) {u,u,s,u},gstride,4,ga+p*norb3+p*norb2+0*norb+p);
	struct doublearray *gauuch=makearrwithdata((size_t []) {u,u,c,s},gstride,4,ga+p*norb3+p*norb2+s*norb+0);
	struct doublearray *gauucc=makearrwithdata((size_t []) {u,u,c,c},gstride,4,ga+p*norb3+p*norb2+s*norb+s);
	struct doublearray *gauucp=makearrwithdata((size_t []) {u,u,c,s},gstride,4,ga+p*norb3+p*norb2+s*norb+n);
	struct doublearray *gauucu=makearrwithdata((size_t []) {u,u,c,u},gstride,4,ga+p*norb3+p*norb2+s*norb+p);
	struct doublearray *gauuph=makearrwithdata((size_t []) {u,u,s,s},gstride,4,ga+p*norb3+p*norb2+n*norb+0);
	struct doublearray *gauupc=makearrwithdata((size_t []) {u,u,s,c},gstride,4,ga+p*norb3+p*norb2+n*norb+s);
	struct doublearray *gauupp=makearrwithdata((size_t []) {u,u,s,s},gstride,4,ga+p*norb3+p*norb2+n*norb+n);
	struct doublearray *gauupu=makearrwithdata((size_t []) {u,u,s,u},gstride,4,ga+p*norb3+p*norb2+n*norb+p);
	struct doublearray *gauuuh=makearrwithdata((size_t []) {u,u,u,s},gstride,4,ga+p*norb3+p*norb2+p*norb+0);
	struct doublearray *gauuuc=makearrwithdata((size_t []) {u,u,u,c},gstride,4,ga+p*norb3+p*norb2+p*norb+s);
	struct doublearray *gauuup=makearrwithdata((size_t []) {u,u,u,s},gstride,4,ga+p*norb3+p*norb2+p*norb+n);
	struct doublearray *gauuuu=makearrwithdata((size_t []) {u,u,u,u},gstride,4,ga+p*norb3+p*norb2+p*norb+p);

	struct doublearray *t1_0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t1_1=makearrwithdata((size_t []) {s,u},NULL,2,*T++);
	struct doublearray *t1_2=makearrwithdata((size_t []) {c,s},NULL,2,*T++);
	struct doublearray *t1_3=makearrwithdata((size_t []) {c,u},NULL,2,*T++);
	struct doublearray *t2_0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	struct doublearray *t2_1=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*T++);
	struct doublearray *t2_12=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*T++);
	struct doublearray *t2_13=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*T++);
	struct doublearray *t2_15=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*T++);
	struct doublearray *t2_3=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*T++);
	struct doublearray *t2_4=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*T++);
	struct doublearray *t2_5=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*T++);
	struct doublearray *t2_6=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*T++);
	struct doublearray *t2_7=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*T++);

	double *bra0_0__ket0_0=*allbras++;
	double *bra1_0__ket0_0=*allbras++;
	double *bra1_1__ket0_0=*allbras++;
	double *bra1_2__ket0_0=*allbras++;
	double *bra1_3__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;
	double *bra2_1__ket0_0=*allbras++;
	double *bra2_12__ket0_0=*allbras++;
	double *bra2_13__ket0_0=*allbras++;
	double *bra2_15__ket0_0=*allbras++;
	double *bra2_3__ket0_0=*allbras++;
	double *bra2_4__ket0_0=*allbras++;
	double *bra2_5__ket0_0=*allbras++;
	double *bra2_6__ket0_0=*allbras++;
	double *bra2_7__ket0_0=*allbras++;

	size_t *transarray[] = {(size_t []) {0,1,2,3},(size_t []) {0,1,3,2},(size_t []) {1,0,2,3},(size_t []) {2,1,0,3},(size_t []) {0,3,1,2},(size_t []) {2,0,1,3},(size_t []) {0,2,1,3},(size_t []) {1,0,3,2},(size_t []) {1,3,0,2},(size_t []) {1,2,0,3},(size_t []) {3,0,1,2},(size_t []) {3,2,1,0},(size_t []) {3,1,0,2},(size_t []) {0,2,3,1},(size_t []) {1,3,2,0},(size_t []) {3,0,2,1},(size_t []) {3,2,0,1},(size_t []) {3,1,2,0},(size_t []) {2,3,1,0},(size_t []) {2,3,0,1},(size_t []) {1,0},(size_t []) {0,1,2,3,5,4},(size_t []) {0,1,2,4,3,5},(size_t []) {0,3,2,1},(size_t []) {2,1,3,0},(size_t []) {2,0,3,1},(size_t []) {1,2,3,0}};

	struct doublearray *t2hat_0=multisum((struct doublearray *[]) {t2_5,t2_6},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[1]},NULL,2);
	struct doublearray *t2hat_1=multisum((struct doublearray *[]) {t2_7,t2_7},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[1]},NULL,2);
	struct doublearray *t2hat_2=multisum((struct doublearray *[]) {t2_13,t2_13},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[2]},NULL,2);
	struct doublearray *t2hat_3=multisum((struct doublearray *[]) {t2_15,t2_15},(double []) {1.0,-1.0},(size_t *[]) {transarray[0],transarray[2]},NULL,2);

	
	initializeengine(2732);

	//x602
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x603
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x604
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x605
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x606
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x607
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x608
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x609
	pushlhs(t1_1,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x610
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x611
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x612
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x613
	pushlhs(t1_1,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x614
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x615
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x616
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x617
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x631
	pushlhs(t1_2,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x635
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x647
	pushlhs(t1_2,0,0,1);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x659
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x660
	pushlhs(t1_2,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x668
	pushlhs(t1_2,0,0,1);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x712
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x738
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x758
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x781
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x782
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x800
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1106
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1108
	pushlhs(t1_1,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1110
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1112
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1267
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1301
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1305
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1565
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x1572
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1576
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1578
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1579
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1580
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1657
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1708
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1721
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1742
	pushlhs(t1_3,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2029
	pushlhs(t1_3,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2033
	pushlhs(t1_3,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2072
	pushlhs(t1_3,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2073
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2100
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2101
	pushlhs(t1_3,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2135
	pushlhs(t1_3,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2136
	pushlhs(t1_3,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2525
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2527
	pushlhs(t1_3,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2529
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2535
	pushlhs(t1_2,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2537
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3119
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x3728
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3730
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3731
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x4524
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4525
	pushlhs(t1_3,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	runbatch();
	//x2680
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36),retrieveres(56),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	queueremoval(56);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3910
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(60),retrieveres(61),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	queueremoval(60);
	queueremoval(61);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1165
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(30),ghcph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(30);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1731
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(40)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(40);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1900
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(42),ghcpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(42);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2055
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),ghccp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	queueremoval(45);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2541
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(53)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	queueremoval(53);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x621
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x997
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(1)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x730
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),ghhph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3253
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),ghhhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(12);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x37
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x38
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x39
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x40
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x41
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x42
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x43
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x44
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x45
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x46
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x47
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x48
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x49
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x50
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x51
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x52
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x97
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x98
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x168
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x172
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x228
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x308
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x320
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x321
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x618
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(0)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x619
	pushlhs(t1_2,0,0,1);
	pushrhs(gcppp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x620
	pushlhs(t2_12,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x622
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x623
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x624
	pushlhs(t1_1,0,0,0);
	pushrhs(gcppu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x625
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),gcchp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x626
	pushlhs(t1_1,0,0,0);
	pushrhs(gpcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x627
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccup},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x628
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x629
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x630
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x632
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x633
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x636
	pushlhs(t1_1,0,0,0);
	pushrhs(ghppu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x637
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x638
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gchhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x639
	pushlhs(arraytranspose(t2_5,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x640
	pushlhs(arraytranspose(t2hat_0,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x641
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),ghhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x642
	pushlhs(t1_1,0,0,0);
	pushrhs(gphpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x643
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),gchph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x644
	pushlhs(arraytranspose(t2_6,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x645
	pushlhs(arraytranspose(t2_4,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x646
	pushlhs(arraytranspose(t2_1,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x648
	pushlhs(t1_2,0,0,1);
	pushrhs(gachpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x651
	pushlhs(t1_1,0,0,0);
	pushrhs(gpcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x652
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8),gccph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x653
	pushlhs(t1_1,0,0,0);
	pushrhs(gcppu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x654
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x655
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x656
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x657
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x658
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x661
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x662
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x663
	pushlhs(t1_1,0,0,0);
	pushrhs(ghppu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x664
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gchhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x665
	leftlookupandpush(116,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x666
	leftlookupandpush(117,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x667
	pushlhs(t1_2,0,0,1);
	pushrhs(gachpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x671
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x672
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x673
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x674
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x675
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x676
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x677
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,ghcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x678
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x679
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x680
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x682
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,gahcup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x684
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcup},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x685
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x686
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x687
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x688
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x690
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,ghcup},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x692
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,gchup},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x693
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x694
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x695
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x698
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x699
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x700
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x701
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x702
	pushlhs(t1_1,0,0,0);
	pushrhs(gcpuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x703
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x704
	pushlhs(t1_1,0,0,0);
	pushrhs(gcchu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x705
	pushlhs(t1_1,0,0,0);
	pushrhs(gpcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x706
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x707
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gaccup},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x710
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x713
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x715
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x716
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x719
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x720
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x721
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x723
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x725
	pushlhs(t1_1,0,0,0);
	pushrhs(ghpuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x726
	pushlhs(t1_1,0,0,0);
	pushrhs(gphpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x727
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),gchph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x728
	leftlookupandpush(121,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x729
	leftlookupandpush(122,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x731
	leftlookupandpush(123,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x732
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gchuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x733
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gchpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x734
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x735
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x736
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x739
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x740
	pushlhs(t1_1,0,0,0);
	pushrhs(ghchu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x743
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x744
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x745
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x746
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x747
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhhu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x748
	pushlhs(t2_3,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x749
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x750
	pushlhs(t2_1,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x752
	pushlhs(t1_1,0,0,0);
	pushrhs(gphuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x753
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x754
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gahcpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x755
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x756
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x757
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x760
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x761
	pushlhs(t1_1,0,0,0);
	pushrhs(gchhu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x762
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x764
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x765
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x767
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x768
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gachuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x769
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gachup},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x772
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gachpu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x776
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x778
	pushlhs(t1_1,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x783
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu,gchuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x784
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachup,gchpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x787
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu,gchup},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x792
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x797
	pushlhs(t1_1,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x803
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x889
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x890
	pushlhs(t1_2,0,0,1);
	pushrhs(gcppu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x913
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gcchu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x915
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gccuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x919
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),gccph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x989
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),gchuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1001
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25),retrieveres(26),ghhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1121
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1122
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1123
	pushlhs(t1_1,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x1125
	pushlhs(t1_1,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1126
	pushlhs(arraytranspose(t2_7,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1127
	pushlhs(t1_1,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x1130
	pushlhs(t1_1,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1131
	pushlhs(arraytranspose(t2_7,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1132
	pushlhs(arraytranspose(t2hat_1,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1149
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x1155
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(0),retrieveres(28)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1157
	leftlookupandpush(137,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x1158
	leftlookupandpush(138,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x1159
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),ghchp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1160
	pushlhs(arraytranspose(t2_1,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x1163
	leftlookupandpush(182,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1164
	leftlookupandpush(183,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1166
	leftlookupandpush(184,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1167
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x1175
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1180
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x1182
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1183
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1184
	pushlhs(t1_1,0,0,0);
	pushrhs(gchhu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1185
	pushlhs(t2_3,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1186
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1187
	pushlhs(t2_1,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1190
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1191
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1192
	pushlhs(t1_1,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1193
	pushlhs(t1_1,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x1205
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1225
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1268
	pushlhs(t1_1,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x1280
	pushlhs(t1_2,0,0,1);
	pushrhs(gachpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1291
	pushlhs(t1_2,0,0,1);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1292
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1294
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1362
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x1363
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x1480
	pushlhs(t1_0,0,0,0);
	pushrhs(guhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1504
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),retrieveres(33),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1506
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),gchhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1507
	pushlhs(t2_0,1,0,0);
	pushrhs(ghcpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1509
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1511
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),ghchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1512
	pushlhs(t2_0,1,0,0);
	pushrhs(gchpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1581
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(35)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1582
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x1583
	pushlhs(t2_12,1,0,1);
	pushrhs(gccuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1584
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1585
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1586
	pushlhs(t1_2,0,0,1);
	pushrhs(gcccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x1587
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1589
	pushlhs(t2_12,1,0,1);
	pushrhs(gccup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1590
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1591
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcup,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1595
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1599
	pushlhs(t2_0,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1600
	pushlhs(t1_2,0,0,1);
	pushrhs(gcccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1610
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(18)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1611
	pushlhs(t1_2,0,0,1);
	pushrhs(gchcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1612
	pushlhs(arraytranspose(t2_13,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x1613
	pushlhs(arraytranspose(t2hat_2,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1614
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36),ghhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1615
	pushlhs(arraytranspose(t2hat_0,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1616
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(24)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1617
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1618
	pushlhs(arraytranspose(t2_13,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1619
	pushlhs(arraytranspose(t2_5,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1625
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1626
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x1627
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1629
	pushlhs(t2_12,1,0,1);
	pushrhs(gccpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1630
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1631
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcpu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1632
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x1641
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1642
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(23)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1643
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1644
	leftlookupandpush(298,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1645
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),ghhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1646
	leftlookupandpush(299,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1647
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(21)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1648
	pushlhs(t1_2,0,0,1);
	pushrhs(gchcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1649
	leftlookupandpush(292,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x1650
	leftlookupandpush(293,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1651
	leftlookupandpush(295,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1656
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1689
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x1693
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x1695
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x1696
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x1697
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1699
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1705
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x1706
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x1709
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x1710
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1711
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(38)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1712
	pushlhs(t1_2,0,0,1);
	pushrhs(gchcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1713
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1722
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1723
	pushlhs(t1_3,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1724
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1725
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhcu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1726
	pushlhs(t2_15,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1727
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1728
	pushlhs(t2_13,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1730
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1732
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1733
	pushlhs(t1_2,0,0,1);
	pushrhs(gchcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1741
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1743
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1744
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1745
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1746
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gachuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x1747
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gachpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x1754
	pushlhs(t1_2,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x1757
	pushlhs(t1_2,0,0,1);
	pushrhs(gachup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1760
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu,gchuu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x1761
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu,gchpu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x1769
	pushlhs(t1_2,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x1773
	pushlhs(t1_2,0,0,1);
	pushrhs(gachup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1875
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(35)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1898
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x2042
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x2044
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(0),retrieveres(28)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2046
	pushlhs(t2_13,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2048
	pushlhs(t2_5,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2049
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2050
	pushlhs(t2_1,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2051
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2053
	leftlookupandpush(315,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x2054
	leftlookupandpush(316,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2056
	pushlhs(arraytranspose(t2_6,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x2057
	leftlookupandpush(317,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2063
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2066
	pushlhs(t1_3,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2067
	pushlhs(t1_3,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2069
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2078
	leftlookupandpush(310,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2079
	pushlhs(arraytranspose(t2_12,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2081
	leftlookupandpush(312,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2087
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2089
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2092
	pushlhs(t1_3,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2093
	pushlhs(t1_3,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2096
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x2099
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2137
	pushlhs(t1_3,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2138
	pushlhs(t1_3,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2139
	pushlhs(t1_3,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2140
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),ghccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2141
	pushlhs(t1_3,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2142
	pushlhs(t2_15,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2143
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2144
	pushlhs(t2_13,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2146
	pushlhs(t1_3,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2147
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2153
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2168
	pushlhs(t1_3,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2172
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2182
	leftlookupandpush(372,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2185
	pushlhs(arraytranspose(t2_4,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2203
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2212
	pushlhs(t1_3,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x2240
	pushlhs(t1_3,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2365
	pushlhs(t1_3,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x2372
	pushlhs(t1_3,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2444
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),gchpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2445
	pushlhs(arraytranspose(t2_15,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2466
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),ghccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2467
	pushlhs(t1_3,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2468
	pushlhs(t2_15,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2469
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),gchcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2470
	pushlhs(t1_3,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2471
	pushlhs(t2_15,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2542
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x2543
	pushlhs(t2_15,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2544
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2545
	pushlhs(t2_7,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2546
	pushlhs(t2_3,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2547
	pushlhs(t1_3,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x2548
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),gcccp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2549
	pushlhs(arraytranspose(t2_15,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2550
	pushlhs(arraytranspose(t2hat_3,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2551
	pushlhs(arraytranspose(t2hat_2,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2552
	pushlhs(arraytranspose(t2_7,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2553
	pushlhs(arraytranspose(t2hat_1,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2555
	leftlookupandpush(401,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2556
	pushlhs(arraytranspose(t2_13,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2557
	pushlhs(arraytranspose(t2_7,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2568
	pushlhs(t1_3,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2569
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gccpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2570
	pushlhs(arraytranspose(t2_15,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2571
	leftlookupandpush(421,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2572
	leftlookupandpush(422,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2573
	pushlhs(t1_3,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x2574
	pushlhs(arraytranspose(t2_15,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2575
	leftlookupandpush(416,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2576
	leftlookupandpush(417,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2577
	leftlookupandpush(418,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2578
	leftlookupandpush(419,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2584
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x2589
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x2605
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2606
	pushlhs(t1_3,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,-1.0,0);
	//x2611
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2612
	pushlhs(t1_3,0,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2613
	pushlhs(t2_15,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2614
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2615
	pushlhs(t2_13,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2630
	pushlhs(t1_3,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2632
	pushlhs(t1_3,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2634
	pushlhs(t1_3,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2636
	pushlhs(t1_3,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2637
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2638
	pushlhs(t1_3,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2648
	pushlhs(t1_3,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x2649
	pushlhs(t1_3,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2650
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(55)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2651
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(48),gchcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2652
	leftlookupandpush(415,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2653
	leftlookupandpush(430,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2654
	leftlookupandpush(431,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2655
	leftlookupandpush(433,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2656
	pushlhs(arraytranspose(t2hat_0,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2657
	pushlhs(t1_3,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2658
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(50),gchpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2659
	leftlookupandpush(425,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2660
	leftlookupandpush(426,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2661
	leftlookupandpush(427,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2662
	pushlhs(arraytranspose(t2_6,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2671
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2672
	pushlhs(t2_13,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2682
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),ghhcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2686
	pushlhs(t2_12,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2693
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(57)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2696
	leftlookupandpush(461,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2697
	leftlookupandpush(462,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2698
	leftlookupandpush(463,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2700
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),gchcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2701
	leftlookupandpush(429,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2702
	leftlookupandpush(454,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2703
	leftlookupandpush(455,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2704
	leftlookupandpush(456,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2705
	leftlookupandpush(457,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2714
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2715
	pushlhs(t2_13,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2718
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2734
	pushlhs(t1_3,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3149
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x3150
	pushlhs(t1_1,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x3151
	pushlhs(t1_0,0,0,0);
	pushrhs(gcupp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x3152
	leftlookupandpush(237,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x3153
	leftlookupandpush(238,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3154
	pushlhs(t1_1,0,0,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x3155
	leftlookupandpush(234,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3161
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),retrieveres(58),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3163
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8),gcchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3164
	pushlhs(t2_3,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3165
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3166
	pushlhs(t2_1,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3167
	pushlhs(t2_0,1,0,0);
	pushrhs(gccpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3175
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x3177
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3179
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3182
	pushlhs(t1_0,0,0,0);
	pushrhs(gucpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x3183
	leftlookupandpush(488,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3185
	leftlookupandpush(485,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x3186
	leftlookupandpush(486,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3191
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x3193
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x3198
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x3199
	pushlhs(t1_1,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3200
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3201
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3202
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3223
	pushlhs(t1_1,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x3224
	pushlhs(t1_1,0,0,0);
	pushrhs(ghupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3225
	pushlhs(t1_0,0,0,0);
	pushrhs(ghupp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3226
	leftlookupandpush(500,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x3227
	leftlookupandpush(501,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3228
	pushlhs(t1_1,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x3229
	leftlookupandpush(499,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3238
	pushlhs(t2_3,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3239
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3240
	pushlhs(t2_1,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3249
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3251
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3257
	pushlhs(t2_0,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3259
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3277
	pushlhs(t2_3,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3278
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3279
	pushlhs(t2_1,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3288
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3290
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3292
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3490
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),retrieveres(33),gchph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3616
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x3618
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3619
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x3622
	pushlhs(t1_2,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x3709
	pushlhs(t1_2,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3714
	pushlhs(t1_1,0,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x3733
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gchhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3734
	leftlookupandpush(241,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x3735
	leftlookupandpush(242,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x3736
	pushlhs(arraytranspose(t2_4,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x3749
	pushlhs(t1_1,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3751
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3752
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3753
	pushlhs(t2_7,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3754
	pushlhs(t2_5,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3755
	pushlhs(t2_6,1,0,0);
	pushrhs(ghhup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3759
	leftlookupandpush(245,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3760
	leftlookupandpush(246,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3761
	leftlookupandpush(247,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3768
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3769
	pushlhs(t1_1,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x3908
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(59)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3911
	pushlhs(arraytranspose(t2_0,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3921
	pushlhs(t1_1,0,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x3969
	leftlookupandpush(552,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3999
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4000
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4001
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4002
	pushlhs(t2_7,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4003
	pushlhs(t2_5,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4004
	pushlhs(t2_6,1,0,0);
	pushrhs(ghhup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4126
	leftlookupandpush(537,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x4127
	leftlookupandpush(538,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x4128
	leftlookupandpush(539,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x4129
	leftlookupandpush(244,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x4146
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4147
	pushlhs(t1_1,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x4148
	pushlhs(t2_7,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x4149
	pushlhs(t2_5,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x4150
	pushlhs(t2_6,1,0,0);
	pushrhs(ghcup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x4152
	pushlhs(t1_3,0,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4161
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x4162
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x4164
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4166
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x4237
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x4238
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x4462
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4464
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),gchcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x4465
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4467
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(50),ghccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4535
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x4540
	leftlookupandpush(546,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x4541
	leftlookupandpush(547,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x4543
	leftlookupandpush(548,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x4552
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4566
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x4591
	leftlookupandpush(582,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4592
	leftlookupandpush(583,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4593
	leftlookupandpush(584,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4594
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(20)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4595
	pushlhs(t1_2,0,0,1);
	pushrhs(gcccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4596
	leftlookupandpush(363,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x4597
	leftlookupandpush(364,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4598
	leftlookupandpush(365,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x4599
	leftlookupandpush(366,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4606
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4611
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(62),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4612
	pushlhs(t1_1,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4613
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),ghccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4614
	pushlhs(t2_7,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4615
	pushlhs(t2_5,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4616
	pushlhs(t2_6,1,0,0);
	pushrhs(gchup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4628
	pushlhs(t1_2,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4631
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4703
	pushlhs(t1_2,0,0,1);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4706
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4847
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x4849
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gcccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x4922
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),ghhcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4987
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),retrieveres(58),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[6]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x4990
	pushlhs(arraytranspose(t2hat_0,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4991
	pushlhs(arraytranspose(t2_3,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x4995
	pushlhs(arraytranspose(t2_5,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4996
	pushlhs(arraytranspose(t2_3,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5036
	pushlhs(t2_7,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5037
	pushlhs(t2_5,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5038
	pushlhs(t2_6,1,0,0);
	pushrhs(gccup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5040
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x5057
	pushlhs(t1_0,0,0,0);
	pushrhs(gaccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x5059
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x5087
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[6]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5090
	leftlookupandpush(611,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5100
	pushlhs(t2_7,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x5101
	pushlhs(t2_5,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x5102
	pushlhs(t2_6,1,0,0);
	pushrhs(gchup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x5104
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x5112
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5118
	pushlhs(t2_4,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x5128
	leftlookupandpush(613,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5129
	leftlookupandpush(614,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5130
	pushlhs(arraytranspose(t2_1,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5140
	pushlhs(t2_7,1,0,0);
	pushrhs(ghcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5141
	pushlhs(t2_5,1,0,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5142
	pushlhs(t2_6,1,0,0);
	pushrhs(ghcup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5144
	pushlhs(t1_0,0,0,0);
	pushrhs(gahcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x5146
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	runbatch();
	//x2947
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(334),retrieveres(64),retrieveres(335),retrieveres(466),retrieveres(336),retrieveres(337),retrieveres(338),retrieveres(467),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11]},NULL,9),2,1,1);
	queueremoval(64);
	queueremoval(466);
	queueremoval(467);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3454
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195),retrieveres(520),retrieveres(196),retrieveres(74),retrieveres(197),retrieveres(198),retrieveres(199),retrieveres(521),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11]},NULL,9),2,1,1);
	queueremoval(520);
	queueremoval(74);
	queueremoval(521);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1782
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(99),retrieveres(100),retrieveres(101),retrieveres(287),retrieveres(71),retrieveres(102),retrieveres(103),retrieveres(288)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],NULL,transarray[7],transarray[1],transarray[7],transarray[7]},NULL,9),2,1,1);
	queueremoval(287);
	queueremoval(288);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2932
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450),retrieveres(451),guhcp,retrieveres(452),retrieveres(453),retrieveres(454),retrieveres(455),retrieveres(456),retrieveres(457)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,9),2,1,1);
	queueremoval(451);
	queueremoval(453);
	queueremoval(455);
	queueremoval(456);
	queueremoval(457);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3374
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(166),retrieveres(489),retrieveres(167),retrieveres(490),retrieveres(491),retrieveres(492),retrieveres(493),retrieveres(494),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11]},NULL,9),2,1,1);
	queueremoval(489);
	queueremoval(490);
	queueremoval(491);
	queueremoval(492);
	queueremoval(493);
	queueremoval(494);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x3447
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(274),retrieveres(191),retrieveres(275),retrieveres(516),retrieveres(517),retrieveres(518),retrieveres(276),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11]},NULL,9),2,1,1);
	queueremoval(516);
	queueremoval(517);
	queueremoval(518);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3466
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(206),retrieveres(271),retrieveres(207),retrieveres(272),retrieveres(523),retrieveres(524),retrieveres(525),retrieveres(273),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13]},NULL,9),0,0,1);
	queueremoval(523);
	queueremoval(524);
	queueremoval(525);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x4736
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106),retrieveres(551),gcphp,retrieveres(227),retrieveres(582),retrieveres(583),retrieveres(65),retrieveres(584),retrieveres(552)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[6],transarray[3],transarray[5],transarray[5],transarray[3],transarray[5],transarray[5]},NULL,9),0,0,1);
	queueremoval(582);
	queueremoval(583);
	queueremoval(584);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5348
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(541),retrieveres(627),retrieveres(542),retrieveres(609),retrieveres(543),retrieveres(544),retrieveres(545),retrieveres(628),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[11]},NULL,9),2,1,1);
	queueremoval(627);
	queueremoval(628);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2247
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(357),retrieveres(230),retrieveres(358),retrieveres(231),retrieveres(359),retrieveres(360),retrieveres(361)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[7],transarray[7],transarray[1],transarray[7]},NULL,8),2,1,1);
	queueremoval(357);
	queueremoval(358);
	queueremoval(359);
	queueremoval(360);
	queueremoval(361);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2248
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(362),gcppc,retrieveres(289),retrieveres(363),retrieveres(364),retrieveres(69),retrieveres(365),retrieveres(366)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[9],transarray[5],transarray[5],transarray[3],transarray[5],transarray[5]},NULL,8),0,0,1);
	queueremoval(363);
	queueremoval(364);
	queueremoval(365);
	queueremoval(366);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2398
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(392),gphcp,retrieveres(291),retrieveres(292),retrieveres(293),retrieveres(294),retrieveres(295)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[3],transarray[6],transarray[6],transarray[9],transarray[6]},NULL,8),2,1,1);
	queueremoval(392);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2400
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),ghpcp,retrieveres(309),retrieveres(310),retrieveres(393),retrieveres(311),retrieveres(312),retrieveres(394)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10],NULL,NULL,transarray[2],NULL,NULL},NULL,8),2,1,1);
	queueremoval(393);
	queueremoval(394);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2754
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413),gcupc,retrieveres(414),retrieveres(415),retrieveres(416),retrieveres(417),retrieveres(418),retrieveres(419)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[3],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5]},NULL,8),0,0,1);
	queueremoval(414);
	queueremoval(415);
	queueremoval(417);
	queueremoval(418);
	queueremoval(419);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x2953
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),retrieveres(468),ghucp,retrieveres(400),retrieveres(401),retrieveres(469),retrieveres(470),retrieveres(471)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],NULL,NULL,NULL,NULL},NULL,8),2,1,1);
	queueremoval(468);
	queueremoval(469);
	queueremoval(470);
	queueremoval(471);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x2955
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),guhcp,retrieveres(472),retrieveres(473),retrieveres(474),retrieveres(475),retrieveres(476),retrieveres(477)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,8),2,1,1);
	queueremoval(473);
	queueremoval(475);
	queueremoval(476);
	queueremoval(477);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5190
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483),retrieveres(484),gcuph,retrieveres(610),retrieveres(485),retrieveres(486),retrieveres(611),retrieveres(612)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4],transarray[3],transarray[5],transarray[5],transarray[5],transarray[5]},NULL,8),0,0,1);
	queueremoval(610);
	queueremoval(611);
	queueremoval(612);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x5352
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),retrieveres(270),ghuhp,retrieveres(529),retrieveres(234),retrieveres(629),retrieveres(630),retrieveres(631)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],NULL,NULL,NULL,NULL},NULL,8),2,1,1);
	queueremoval(629);
	queueremoval(630);
	queueremoval(631);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x1367
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(104),retrieveres(240),gpchp,retrieveres(105),retrieveres(241),retrieveres(242),retrieveres(243),retrieveres(244)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[9],transarray[6]},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x4274
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(104),retrieveres(240),gcpph,retrieveres(105),retrieveres(241),retrieveres(242),retrieveres(243),retrieveres(244)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4],transarray[3],transarray[5],transarray[5],transarray[3],transarray[5]},NULL,8),0,0,1);
	queueremoval(241);
	queueremoval(242);
	queueremoval(244);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2753
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(70),retrieveres(408),retrieveres(409),retrieveres(410),retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[1],transarray[7],transarray[7]},NULL,7),2,1,1);
	queueremoval(70);
	queueremoval(408);
	queueremoval(409);
	queueremoval(410);
	queueremoval(411);
	queueremoval(412);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x1369
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(125),gcphp,retrieveres(126),retrieveres(245),retrieveres(246),retrieveres(66),retrieveres(247)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL,NULL,transarray[2],NULL},NULL,7),2,1,1);
	queueremoval(245);
	queueremoval(246);
	queueremoval(247);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2266
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),gcpcp,retrieveres(306),retrieveres(371),retrieveres(372),retrieveres(68),retrieveres(373)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[8],transarray[5],transarray[5],transarray[3],transarray[5]},NULL,7),0,0,1);
	queueremoval(372);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2775
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),gcupc,retrieveres(429),retrieveres(430),retrieveres(431),retrieveres(432),retrieveres(433)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5]},NULL,7),0,0,1);
	queueremoval(429);
	queueremoval(431);
	queueremoval(432);
	queueremoval(433);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x2934
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),ghucp,retrieveres(459),retrieveres(460),retrieveres(461),retrieveres(462),retrieveres(463)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL,NULL,NULL,NULL},NULL,7),2,1,1);
	queueremoval(461);
	queueremoval(462);
	queueremoval(463);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x4325
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),gpchu,retrieveres(225),retrieveres(561),retrieveres(562),retrieveres(563),retrieveres(564)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,7),2,1,1);
	queueremoval(561);
	queueremoval(563);
	queueremoval(564);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4791
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(590),gpccp,retrieveres(591),retrieveres(592),retrieveres(593),retrieveres(594),retrieveres(595)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,7),2,1,1);
	queueremoval(592);
	queueremoval(593);
	queueremoval(594);
	queueremoval(595);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4802
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(597),retrieveres(598),retrieveres(599),retrieveres(600),retrieveres(601),retrieveres(602),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13]},NULL,7),0,0,1);
	queueremoval(597);
	queueremoval(598);
	queueremoval(599);
	queueremoval(600);
	queueremoval(601);
	queueremoval(602);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5248
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(607),retrieveres(535),retrieveres(608),retrieveres(615),retrieveres(616),retrieveres(617),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[7],transarray[7],transarray[7],transarray[11]},NULL,7),2,1,1);
	queueremoval(615);
	queueremoval(616);
	queueremoval(617);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x5333
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510),retrieveres(511),guhhp,retrieveres(621),retrieveres(512),retrieveres(513),retrieveres(622)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[6]},NULL,7),2,1,1);
	queueremoval(622);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5341
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(579),retrieveres(540),retrieveres(580),retrieveres(623),retrieveres(624),retrieveres(625),gchhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[7],transarray[7],transarray[7],transarray[11]},NULL,7),2,1,1);
	queueremoval(623);
	queueremoval(624);
	queueremoval(625);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x5360
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(577),retrieveres(550),retrieveres(578),retrieveres(632),retrieveres(633),retrieveres(634),gchch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13]},NULL,7),0,0,1);
	queueremoval(632);
	queueremoval(633);
	queueremoval(634);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x806
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(99),retrieveres(100),retrieveres(101),retrieveres(71),retrieveres(102),retrieveres(103)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[7],transarray[1],transarray[7]},NULL,7),2,1,1);
	queueremoval(99);
	queueremoval(100);
	queueremoval(101);
	queueremoval(71);
	queueremoval(102);
	queueremoval(103);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1791
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),ghppc,retrieveres(291),retrieveres(292),retrieveres(293),retrieveres(294),retrieveres(295)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[9],transarray[5],transarray[5],transarray[3],transarray[5]},NULL,7),0,0,1);
	queueremoval(292);
	queueremoval(293);
	queueremoval(295);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x815
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113),retrieveres(114),ghpph,retrieveres(115),retrieveres(116),retrieveres(117),retrieveres(118)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4],transarray[3],transarray[5],transarray[5],transarray[3]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1436
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113),retrieveres(114),gphhp,retrieveres(115),retrieveres(116),retrieveres(117),retrieveres(118)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[9]},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4397
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113),retrieveres(114),gphhp,retrieveres(115),retrieveres(116),retrieveres(117),retrieveres(118)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[9]},NULL,7),2,1,1);
	queueremoval(116);
	queueremoval(117);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1383
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(252),retrieveres(253),retrieveres(254),retrieveres(255),retrieveres(256),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(252);
	queueremoval(253);
	queueremoval(254);
	queueremoval(255);
	queueremoval(256);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1775
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(277),retrieveres(278),retrieveres(279),retrieveres(280),retrieveres(281)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[1],transarray[7]},NULL,6),2,1,1);
	queueremoval(277);
	queueremoval(278);
	queueremoval(279);
	queueremoval(280);
	queueremoval(281);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1781
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(283),retrieveres(223),retrieveres(284),retrieveres(285),retrieveres(286)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[1],transarray[7]},NULL,6),2,1,1);
	queueremoval(283);
	queueremoval(284);
	queueremoval(285);
	queueremoval(286);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1805
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(302),retrieveres(224),retrieveres(303),retrieveres(304),retrieveres(305)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL,transarray[2],NULL},NULL,6),2,1,1);
	queueremoval(303);
	queueremoval(304);
	queueremoval(305);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2338
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(383),retrieveres(384),retrieveres(385),retrieveres(386),retrieveres(387),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(383);
	queueremoval(384);
	queueremoval(385);
	queueremoval(386);
	queueremoval(387);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x2774
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(423),gcucp,retrieveres(424),retrieveres(425),retrieveres(426),retrieveres(427)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[3],transarray[5],transarray[5],transarray[5]},NULL,6),0,0,1);
	queueremoval(424);
	queueremoval(426);
	queueremoval(427);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x2838
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(438),retrieveres(439),retrieveres(440),retrieveres(441),retrieveres(442),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(438);
	queueremoval(439);
	queueremoval(440);
	queueremoval(441);
	queueremoval(442);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x2940
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(405),retrieveres(406),retrieveres(407),retrieveres(464),retrieveres(465),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(464);
	queueremoval(465);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2961
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(402),retrieveres(403),retrieveres(404),retrieveres(478),retrieveres(479),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[10],transarray[12],transarray[13]},NULL,6),0,0,1);
	queueremoval(478);
	queueremoval(479);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3922
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gphhu,retrieveres(536),retrieveres(537),retrieveres(538),retrieveres(539)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[9],transarray[6],transarray[6],transarray[6]},NULL,6),2,1,1);
	queueremoval(537);
	queueremoval(538);
	queueremoval(539);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3936
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(200),ghphu,retrieveres(228),retrieveres(546),retrieveres(547),retrieveres(548)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL,NULL,NULL},NULL,6),2,1,1);
	queueremoval(546);
	queueremoval(547);
	queueremoval(548);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4338
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(565),retrieveres(566),retrieveres(567),retrieveres(568),retrieveres(569),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[7],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(565);
	queueremoval(566);
	queueremoval(567);
	queueremoval(568);
	queueremoval(569);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5191
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),retrieveres(498),gcuhp,retrieveres(499),retrieveres(613),retrieveres(614)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[6],transarray[5],transarray[5],transarray[5]},NULL,6),0,0,1);
	queueremoval(613);
	queueremoval(614);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x953
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195),retrieveres(196),retrieveres(197),retrieveres(198),retrieveres(199),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(195);
	queueremoval(196);
	queueremoval(197);
	queueremoval(198);
	queueremoval(199);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1815
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(313),ghppc,retrieveres(314),retrieveres(315),retrieveres(316),retrieveres(317)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[9],transarray[5],transarray[5],transarray[5]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4863
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(313),gphcp,retrieveres(314),retrieveres(315),retrieveres(316),retrieveres(317)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[6],transarray[6],transarray[6]},NULL,6),2,1,1);
	queueremoval(313);
	queueremoval(314);
	queueremoval(315);
	queueremoval(316);
	queueremoval(317);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1916
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(334),retrieveres(335),retrieveres(336),retrieveres(337),retrieveres(338),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(334);
	queueremoval(335);
	queueremoval(336);
	queueremoval(337);
	queueremoval(338);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4327
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),gcpcp,retrieveres(306),retrieveres(371),retrieveres(68),retrieveres(373)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10],NULL,transarray[2],NULL},NULL,6),2,1,1);
	queueremoval(371);
	queueremoval(373);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x3934
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(541),retrieveres(542),retrieveres(543),retrieveres(544),retrieveres(545),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[7],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(543);
	queueremoval(544);
	queueremoval(545);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x79
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(83),retrieveres(84),retrieveres(85),retrieveres(86)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(83);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x106
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(87),retrieveres(88),retrieveres(89),retrieveres(90)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(87);
	queueremoval(88);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x198
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(93),retrieveres(84),retrieveres(85),retrieveres(86)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(93);
	queueremoval(84);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x324
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(96),retrieveres(92),retrieveres(85),retrieveres(86)},(double []) {-1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(96);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x377
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(97),retrieveres(98),retrieveres(89),retrieveres(90)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(97);
	queueremoval(98);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x832
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(135),ghpph,retrieveres(136),retrieveres(137),retrieveres(138)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[3],transarray[5],transarray[5]},NULL,5),0,0,1);
	queueremoval(135);
	queueremoval(136);
	queueremoval(137);
	queueremoval(138);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x839
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(140),retrieveres(141),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(140);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x845
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(144),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(144);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x853
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(149),retrieveres(129),retrieveres(150),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(149);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x869
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(155),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(155);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x904
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(169),retrieveres(170),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(169);
	queueremoval(170);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x920
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(173),retrieveres(174),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(173);
	queueremoval(174);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x970
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(212),retrieveres(213),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(212);
	queueremoval(213);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1003
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(217),retrieveres(218),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(217);
	queueremoval(218);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1347
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(239),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(239);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1792
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(296),ghpcp,retrieveres(297),retrieveres(298),retrieveres(299)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[8],transarray[5],transarray[5]},NULL,5),0,0,1);
	queueremoval(298);
	queueremoval(299);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1933
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(346),retrieveres(347),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(346);
	queueremoval(347);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1952
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(350),retrieveres(351),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(350);
	queueremoval(351);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2755
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(399),gcucp,retrieveres(420),retrieveres(421),retrieveres(422)},(double []) {1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[5],transarray[5],transarray[5]},NULL,5),0,0,1);
	queueremoval(421);
	queueremoval(422);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x2813
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(435),retrieveres(129),retrieveres(150),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(435);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x63
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(75),retrieveres(76),retrieveres(77),retrieveres(78)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x339
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(75),retrieveres(76),retrieveres(95),retrieveres(78)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x199
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(94),retrieveres(76),retrieveres(77),retrieveres(78)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(77);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x468
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(94),retrieveres(76),retrieveres(95),retrieveres(78)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(94);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x809
	pushlhs(arraytranspose(t2_4,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(109),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1412
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(109),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(109);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x826
	leftlookupandpush(717,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(128),retrieveres(129),retrieveres(130),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1391
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(128),retrieveres(129),retrieveres(130),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(130);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x971
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(214),retrieveres(152),retrieveres(153),retrieveres(154)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1934
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(214),retrieveres(152),retrieveres(153),retrieveres(154)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(214);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3366
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483),retrieveres(484),guchp,retrieveres(485),retrieveres(486)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[6],transarray[6]},NULL,5),2,1,1);
	queueremoval(485);
	queueremoval(486);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x69
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(79),retrieveres(80),retrieveres(81),retrieveres(82)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x236
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(79),retrieveres(80),retrieveres(81),retrieveres(82)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x520
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(79),retrieveres(80),retrieveres(81),retrieveres(82)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(79);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x859
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(151),retrieveres(152),retrieveres(153),retrieveres(154)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2818
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(151),retrieveres(152),retrieveres(153),retrieveres(154)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x4866
	pushlhs(arraytranspose(t2_4,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(151),retrieveres(152),retrieveres(153),retrieveres(154)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(151);
	queueremoval(152);
	queueremoval(153);
	queueremoval(154);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1004
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(219),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1953
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(219),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3826
	pushlhs(arraytranspose(t2_0,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(219),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(219);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3439
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510),retrieveres(511),guhhp,retrieveres(512),retrieveres(513)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[6],transarray[6]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4744
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510),retrieveres(511),ghuph,retrieveres(512),retrieveres(513)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4],transarray[5],transarray[5]},NULL,5),0,0,1);
	queueremoval(512);
	queueremoval(513);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1808
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(128),retrieveres(129),retrieveres(150),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2268
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(128),retrieveres(129),retrieveres(150),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2776
	pushlhs(t2_15,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(128),retrieveres(129),retrieveres(150),retrieveres(131)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(128);
	queueremoval(129);
	queueremoval(150);
	queueremoval(131);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x875
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(157),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1441
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(157),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2403
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(157),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2826
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(157),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x4402
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(157),retrieveres(158),retrieveres(159),retrieveres(160)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(157);
	queueremoval(158);
	queueremoval(159);
	queueremoval(160);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1866
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(319),retrieveres(141),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x2850
	pushlhs(arraytranspose(t2_15,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(319),retrieveres(141),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x3387
	pushlhs(arraytranspose(t2_3,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(319),retrieveres(141),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4792
	pushlhs(arraytranspose(t2_6,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(319),retrieveres(141),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5260
	pushlhs(arraytranspose(t2_7,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(319),retrieveres(141),retrieveres(142),retrieveres(143)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(319);
	queueremoval(141);
	queueremoval(142);
	queueremoval(143);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x941
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1906
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2935
	pushlhs(t2_15,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3442
	pushlhs(t2_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3925
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4764
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x5336
	pushlhs(t2_7,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(185),retrieveres(186),retrieveres(187),retrieveres(188)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(185);
	queueremoval(186);
	queueremoval(187);
	queueremoval(188);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x957
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1331
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1921
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2956
	leftlookupandpush(744,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3461
	leftlookupandpush(745,t2_3,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3938
	leftlookupandpush(746,t2_6,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x5355
	leftlookupandpush(747,t2_7,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(201),retrieveres(202),retrieveres(203),retrieveres(204)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(201);
	queueremoval(202);
	queueremoval(203);
	queueremoval(204);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1370
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1885
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x2326
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2834
	pushlhs(t2_15,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x3369
	pushlhs(t2_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3801
	leftlookupandpush(719,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4328
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5244
	pushlhs(t2_7,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(248),retrieveres(145),retrieveres(146),retrieveres(147)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(248);
	queueremoval(145);
	queueremoval(146);
	queueremoval(147);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x1785
	pushlhs(arraytranspose(t2_12,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2250
	pushlhs(arraytranspose(t2_13,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2756
	pushlhs(arraytranspose(t2_15,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3818
	leftlookupandpush(767,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4276
	pushlhs(arraytranspose(t2_5,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4737
	pushlhs(arraytranspose(t2_6,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5192
	pushlhs(arraytranspose(t2_7,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(107),retrieveres(108),retrieveres(156),retrieveres(110)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(107);
	queueremoval(108);
	queueremoval(156);
	queueremoval(110);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3386
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),guchp,retrieveres(500),retrieveres(501)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[6],transarray[6]},NULL,4),2,1,1);
	queueremoval(500);
	queueremoval(501);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1326
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),ghuph,retrieveres(237),retrieveres(238)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3460
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),guhhp,retrieveres(237),retrieveres(238)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[6],transarray[6]},NULL,4),2,1,1);
	queueremoval(236);
	queueremoval(237);
	queueremoval(238);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3384
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),retrieveres(498),gcuhp,retrieveres(499)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],NULL},NULL,4),2,1,1);
	queueremoval(499);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1385
	pushlhs(arraytranspose(t2_0,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(29),retrieveres(257),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(29);
	queueremoval(257);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4742
	leftlookupandpush(622,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(59),retrieveres(585)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(59);
	queueremoval(585);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3380
	leftlookupandpush(782,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8),retrieveres(495),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(8);
	queueremoval(495);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x1490
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(265),retrieveres(266)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(266);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2251
	leftlookupandpush(420,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(16),retrieveres(367)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(367);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2269
	leftlookupandpush(473,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(132),retrieveres(374)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(374);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2270
	leftlookupandpush(474,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(19),retrieveres(375)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(375);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2277
	leftlookupandpush(476,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(23),retrieveres(378)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(378);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3368
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(487),gcuhp,retrieveres(488)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL},NULL,3),2,1,1);
	queueremoval(488);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3382
	leftlookupandpush(612,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(258),retrieveres(497),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	queueremoval(497);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3397
	leftlookupandpush(629,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),retrieveres(504),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(504);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3399
	leftlookupandpush(630,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(507);
	queueremoval(508);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3441
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),ghuhp,retrieveres(515)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL},NULL,3),2,1,1);
	queueremoval(515);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3472
	leftlookupandpush(791,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),retrieveres(526),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(526);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3473
	leftlookupandpush(792,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(527),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(527);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3474
	leftlookupandpush(631,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),retrieveres(528),ghhph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(528);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4351
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(571),retrieveres(572)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(571);
	queueremoval(572);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4360
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(531),retrieveres(574)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	queueremoval(574);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4433
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(575),retrieveres(576)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	queueremoval(575);
	queueremoval(576);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5249
	leftlookupandpush(460,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),retrieveres(618),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(618);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x5264
	leftlookupandpush(786,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),retrieveres(619),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	queueremoval(619);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x5265
	leftlookupandpush(787,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),retrieveres(620),gcchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(620);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x5342
	leftlookupandpush(800,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),retrieveres(626),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(626);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5361
	leftlookupandpush(801,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(635),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	queueremoval(635);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5362
	leftlookupandpush(802,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(636),ghchu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(636);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x901
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(166),retrieveres(167),gcchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(166);
	queueremoval(167);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1313
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(230),retrieveres(231)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),2,1,1);
	queueremoval(230);
	queueremoval(231);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1812
	leftlookupandpush(393,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(133),retrieveres(307)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4786
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(133),retrieveres(307)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),0,0,1);
	queueremoval(307);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1819
	leftlookupandpush(394,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(164),retrieveres(318)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4869
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(164),retrieveres(318)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),1,1,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2257
	leftlookupandpush(470,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(18),retrieveres(370)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4283
	leftlookupandpush(795,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(18),retrieveres(370)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(370);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3381
	pushlhs(arraytranspose(t2_3,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),retrieveres(496),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5255
	leftlookupandpush(812,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),retrieveres(496),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(496);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x3398
	pushlhs(arraytranspose(t2_3,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),retrieveres(506),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5270
	leftlookupandpush(432,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),retrieveres(506),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	queueremoval(506);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x3453
	leftlookupandpush(783,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(519),gchph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3504
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(519),gchph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	queueremoval(519);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3455
	leftlookupandpush(814,t2_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),retrieveres(522),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5349
	leftlookupandpush(815,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),retrieveres(522),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(522);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4821
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(62),retrieveres(604),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x5271
	leftlookupandpush(788,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(62),retrieveres(604),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(604);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x4892
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(606),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5367
	leftlookupandpush(823,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(606),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(606);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x1789
	pushlhs(arraytranspose(t2_12,transarray[4],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(0),retrieveres(28)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2254
	leftlookupandpush(469,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(0),retrieveres(28)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4280
	leftlookupandpush(794,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(0),retrieveres(28)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(28);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3376
	leftlookupandpush(828,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),retrieveres(58),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4334
	leftlookupandpush(808,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),retrieveres(58),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4743
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),retrieveres(58),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5250
	leftlookupandpush(827,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),retrieveres(58),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(58);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x1796
	leftlookupandpush(810,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2260
	leftlookupandpush(471,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3829
	leftlookupandpush(554,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4285
	leftlookupandpush(796,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(3),retrieveres(4)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(3);
	queueremoval(4);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1376
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(161),retrieveres(249)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1423
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(161),retrieveres(249)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2272
	leftlookupandpush(475,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(161),retrieveres(249)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2321
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(161),retrieveres(249)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),0,0,1);
	queueremoval(249);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1045
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25),retrieveres(26),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3834
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25),retrieveres(26),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4288
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25),retrieveres(26),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5208
	pushlhs(t2_3,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25),retrieveres(26),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5368
	leftlookupandpush(477,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25),retrieveres(26),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(25);
	queueremoval(26);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x1455
	leftlookupandpush(781,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3456
	leftlookupandpush(836,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4414
	leftlookupandpush(833,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4750
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5350
	leftlookupandpush(834,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6),retrieveres(32),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(6);
	queueremoval(32);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1429
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),retrieveres(262),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3395
	leftlookupandpush(818,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),retrieveres(262),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4281
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),retrieveres(262),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5198
	pushlhs(t2_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),retrieveres(262),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5267
	leftlookupandpush(839,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),retrieveres(262),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(262);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x3470
	leftlookupandpush(852,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),retrieveres(33),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4286
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),retrieveres(33),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4749
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),retrieveres(33),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[3],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5364
	leftlookupandpush(855,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7),retrieveres(33),ghchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x894
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(162),retrieveres(163)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1024
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(162),retrieveres(163)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1446
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(162),retrieveres(163)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2279
	leftlookupandpush(845,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(162),retrieveres(163)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2408
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(162),retrieveres(163)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4405
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(162),retrieveres(163)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(162);
	queueremoval(163);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3449
	leftlookupandpush(829,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4287
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x4408
	leftlookupandpush(830,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4748
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5343
	leftlookupandpush(832,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),retrieveres(34),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3808
	leftlookupandpush(589,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(38)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(38);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2767
	leftlookupandpush(863,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(57)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	queueremoval(57);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3802
	leftlookupandpush(587,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(35)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(35);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2951
	leftlookupandpush(872,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),ghhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(37);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x825
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(127),gcpph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(127);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x911
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(171),gacchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(171);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x917
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(172),gacchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(172);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x929
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),gacchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(176);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x935
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(178),gacchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(178);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x987
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(215),gachhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(215);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1022
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),gachhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(220);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1387
	pushlhs(arraytranspose(t2_0,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(259),gachhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(259);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1404
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261),gahchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(261);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1472
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(264)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(264);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1492
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(267),ghhuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(267);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1873
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(320)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(320);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1879
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(322)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(322);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1881
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(323),gahccp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(323);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1884
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(324),ghcpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(324);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1894
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(325)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(325);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1901
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(327)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(327);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1903
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(328),gahccp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(328);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1941
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(348)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(348);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1947
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(349)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(349);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1962
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(352)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(352);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1969
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(353)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(353);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2244
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(356)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(356);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2354
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),gahccu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(390);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2463
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),gachcp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(397);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2829
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(436)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	queueremoval(436);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2854
	leftlookupandpush(804,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(443),gacccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(443);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2856
	pushlhs(arraytranspose(t2_13,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),gacccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(444);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2860
	leftlookupandpush(817,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(446),gachcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(446);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2861
	leftlookupandpush(825,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(447),gchcu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(447);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2964
	leftlookupandpush(902,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(480),gahccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(480);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2989
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(481),gachcp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(481);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x3803
	leftlookupandpush(561,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(530)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(530);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3806
	leftlookupandpush(563,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(532)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(532);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3809
	leftlookupandpush(564,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(533)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(533);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3941
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(549)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(549);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4341
	leftlookupandpush(882,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),gachcp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(570);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4356
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(573),gahchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(573);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4734
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(581)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(581);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4795
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(596)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(596);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4817
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(603)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(603);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4890
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(605)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(605);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2333
	leftlookupandpush(371,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2839
	leftlookupandpush(803,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(51);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2334
	leftlookupandpush(868,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),gcccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2840
	leftlookupandpush(870,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),gcccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(52);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2766
	leftlookupandpush(850,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(55)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x5201
	leftlookupandpush(847,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(55)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(55);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4806
	leftlookupandpush(835,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),gchpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4846
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),ghccp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	queueremoval(63);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x2417
	leftlookupandpush(848,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36),ghhcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2949
	leftlookupandpush(921,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36),ghhcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(36);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2844
	leftlookupandpush(859,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gccpc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x5254
	leftlookupandpush(856,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(54),gccpc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(54);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x931
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),gcchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3396
	leftlookupandpush(515,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),gccuh},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(177);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x950
	leftlookupandpush(907,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(192),gahchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3450
	leftlookupandpush(512,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(192),gahchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(192);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x952
	leftlookupandpush(908,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194),gahchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3452
	pushlhs(arraytranspose(t2_6,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194),gahchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(194);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x967
	leftlookupandpush(873,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),ghcuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1463
	leftlookupandpush(930,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),ghcuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(210);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x969
	leftlookupandpush(871,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),ghhuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(211);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x991
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(216),gachhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3487
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(216),gachhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(216);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1032
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),gachhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3506
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),gachhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(221);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1047
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222),ghhhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(222);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1380
	leftlookupandpush(931,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),gacchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3377
	leftlookupandpush(932,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),gacchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(250);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x1382
	leftlookupandpush(933,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),gacchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3379
	leftlookupandpush(934,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),gacchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(251);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x1386
	leftlookupandpush(909,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(258),gachhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(258);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3928
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(265)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(265);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1877
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(321)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3804
	leftlookupandpush(562,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(321)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	queueremoval(321);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1896
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(326)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4793
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(326)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(326);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1928
	leftlookupandpush(592,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(342),gahccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2962
	leftlookupandpush(901,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(342),gahccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(342);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2392
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(391),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2855
	leftlookupandpush(805,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(391),gcccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(391);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x2858
	leftlookupandpush(785,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(445),gccuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x5268
	leftlookupandpush(936,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(445),gccuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(445);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2862
	leftlookupandpush(821,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(448),gchuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x5272
	leftlookupandpush(813,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(448),gchuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(448);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x3805
	leftlookupandpush(588,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(531)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(531);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3878
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(534)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4331
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(534)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(534);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x829
	leftlookupandpush(935,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(20)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1811
	leftlookupandpush(917,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(20)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4794
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(20)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(20);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x961
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(24),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1795
	leftlookupandpush(595,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(24)},(double []) {-1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1925
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(24),1,1,0);
	queueremoval(24);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1917
	leftlookupandpush(373,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2436
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),ghhcu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2948
	leftlookupandpush(959,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(39);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x1913
	leftlookupandpush(965,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),gchcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2941
	leftlookupandpush(918,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),gchcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3028
	pushlhs(t1_3,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	queueremoval(43);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x1929
	leftlookupandpush(593,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),ghccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2963
	leftlookupandpush(956,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),ghccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x3029
	pushlhs(t1_3,0,0,0);
	pushrhs(retrieveres(44),2,1,0);
	queueremoval(44);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2339
	leftlookupandpush(970,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),ghccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2362
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),ghccu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x2845
	leftlookupandpush(972,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),ghccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(46);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x2261
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),ghccp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2769
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2965
	leftlookupandpush(927,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),ghccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(47);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x4804
	leftlookupandpush(968,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(62),gchhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(62);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x811
	leftlookupandpush(943,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(111)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1787
	leftlookupandpush(953,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(111)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4739
	leftlookupandpush(944,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(111)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(111);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x818
	leftlookupandpush(947,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(124)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1794
	leftlookupandpush(594,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(124)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4746
	leftlookupandpush(790,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(124)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(124);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x830
	leftlookupandpush(961,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(133)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	queueremoval(133);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x831
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),gccph},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1431
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),gcchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(134);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x833
	leftlookupandpush(989,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(139)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1816
	leftlookupandpush(990,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(139)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2276
	leftlookupandpush(903,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(139)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(139);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x895
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(164)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	queueremoval(164);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x927
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(175),gccuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1381
	leftlookupandpush(950,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(175),gccuh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x3378
	leftlookupandpush(513,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(175),gccuh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(175);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x951
	leftlookupandpush(1000,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gchuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1020
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gchuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3451
	leftlookupandpush(1001,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193),gchuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(193);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1914
	leftlookupandpush(987,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332),gahccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2943
	leftlookupandpush(453,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332),gahccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4858
	leftlookupandpush(988,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332),gahccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(332);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1915
	leftlookupandpush(976,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(333),gchuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2944
	leftlookupandpush(977,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(333),gchuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x4859
	leftlookupandpush(1004,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(333),gchuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(333);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1918
	leftlookupandpush(985,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(339),ghhuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2456
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(339),ghhuc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2950
	leftlookupandpush(904,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(339),ghhuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(339);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x1930
	leftlookupandpush(973,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(343),ghcuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2966
	leftlookupandpush(957,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(343),ghcuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4420
	leftlookupandpush(958,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(343),ghcuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(343);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1931
	leftlookupandpush(1011,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(344),ghhcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1971
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(344),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2968
	leftlookupandpush(1013,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(344),ghhcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(344);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x1932
	leftlookupandpush(979,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345),ghhuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2970
	leftlookupandpush(981,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345),ghhuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5369
	leftlookupandpush(960,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345),ghhuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(345);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2255
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gcccp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2762
	pushlhs(t2_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gcccp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2857
	leftlookupandpush(984,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(368),gcccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(368);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x2335
	leftlookupandpush(1005,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gacccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2841
	leftlookupandpush(1006,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gacccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x5251
	leftlookupandpush(1007,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(380),gacccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(380);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2336
	leftlookupandpush(1008,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gccuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2842
	leftlookupandpush(1009,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gccuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x5252
	leftlookupandpush(1010,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(381),gccuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(381);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2337
	pushlhs(arraytranspose(t2_12,transarray[6],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gacccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2843
	leftlookupandpush(905,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gacccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x5253
	leftlookupandpush(946,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(382),gacccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(382);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2340
	leftlookupandpush(996,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),gachcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2846
	leftlookupandpush(997,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),gachcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x5256
	leftlookupandpush(991,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(388),gachcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(388);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2341
	leftlookupandpush(1017,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),ghcuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x2384
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),ghcuc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x2847
	leftlookupandpush(1019,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),ghcuc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(389);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x2414
	leftlookupandpush(1032,t2_12,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395),gahccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2945
	leftlookupandpush(1033,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395),gahccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5346
	leftlookupandpush(1034,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(395),gahccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(395);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2786
	leftlookupandpush(874,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(434)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2939
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(434)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x5340
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(434)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(434);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x3392
	leftlookupandpush(1028,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),gacchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4797
	leftlookupandpush(1026,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502),gacchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(502);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3394
	leftlookupandpush(1043,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(503),gacchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4799
	pushlhs(arraytranspose(t2_12,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(503),gacchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x5266
	leftlookupandpush(1042,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(503),gacchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(503);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x4803
	leftlookupandpush(1035,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(505),gachhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(505);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1044
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3947
	leftlookupandpush(1038,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),ghhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(27);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2262
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(48),gchcp},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[2]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2411
	leftlookupandpush(919,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(48),gchcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2768
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(48)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2942
	leftlookupandpush(920,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(48),gchcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(48);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x836
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x968
	leftlookupandpush(992,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),ghcph},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3520
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(9),2,1,0);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x835
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3519
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(11),2,1,0);
	queueremoval(11);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x813
	leftlookupandpush(1060,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(0)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1378
	leftlookupandpush(964,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3375
	leftlookupandpush(1016,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4333
	leftlookupandpush(1014,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x812
	leftlookupandpush(1002,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(112)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1788
	leftlookupandpush(1029,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(112)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x1882
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(112)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x4740
	leftlookupandpush(1031,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(112)},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	queueremoval(112);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x827
	leftlookupandpush(986,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(132)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1322
	leftlookupandpush(1047,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(132)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1809
	leftlookupandpush(1048,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(132)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(132);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x942
	pushlhs(t2_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(189)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1907
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(189)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1960
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(189)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3926
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(189)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(189);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x958
	pushlhs(t2_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(205)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1922
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(205)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1964
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(205)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3939
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(205)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(205);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x964
	leftlookupandpush(1072,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),gahchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1461
	leftlookupandpush(1073,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),gahchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3943
	leftlookupandpush(1074,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),gahchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(208);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x966
	leftlookupandpush(945,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),gahchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3469
	leftlookupandpush(1049,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),gahchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4873
	leftlookupandpush(1050,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),gahchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5363
	leftlookupandpush(1051,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),gahchp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(209);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2280
	leftlookupandpush(925,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(379)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2787
	leftlookupandpush(926,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(379)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2960
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(379)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5359
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(379)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(379);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x834
	leftlookupandpush(937,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(21)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x962
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1818
	leftlookupandpush(1020,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(21)},(double []) {-1.0,1.0},(size_t *[]) {transarray[4],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1926
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3940
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(21)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(21);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x946
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(23),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1817
	leftlookupandpush(1054,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(23)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1911
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(23),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3927
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(23)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(23);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x954
	leftlookupandpush(1094,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3935
	leftlookupandpush(1096,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4435
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14),ghhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	queueremoval(14);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1384
	leftlookupandpush(1103,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4339
	leftlookupandpush(1104,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),ghchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4365
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(31),ghchu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	queueremoval(31);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x2281
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),ghcpc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2789
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2967
	leftlookupandpush(1058,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),ghcpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5366
	leftlookupandpush(866,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),ghcpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5416
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(49),2,1,0);
	queueremoval(49);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x2282
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(50),gchpc},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2788
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(50)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2946
	leftlookupandpush(1025,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(50),gchpc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x5347
	leftlookupandpush(928,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(50),gchpc},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5415
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(50),2,1,0);
	queueremoval(50);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1379
	leftlookupandpush(1064,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2),gcchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x851
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(148)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1371
	pushlhs(t2_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(148)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1892
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(148)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2327
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(148)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x4329
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(148)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(148);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x891
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(161)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	queueremoval(161);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1799
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300),ghhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1951
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300),ghhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2263
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300),ghhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2772
	pushlhs(t2_3,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300),ghhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2969
	leftlookupandpush(1044,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300),ghhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(300);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2274
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(376),gccpc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2782
	pushlhs(t2_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(376),gccpc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2859
	leftlookupandpush(1111,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(376),gccpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x4393
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(376),gcccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5269
	leftlookupandpush(1112,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(376),gccpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(376);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x814
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17),gcchp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	queueremoval(17);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x817
	leftlookupandpush(1106,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(18)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x945
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1793
	leftlookupandpush(1107,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(18)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1910
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(18);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x936
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3393
	leftlookupandpush(1071,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gcchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3807
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gcchu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4391
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gcchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x4798
	leftlookupandpush(1069,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22),gcchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(22);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1822
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2283
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2792
	pushlhs(t2_3,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],transarray[1]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2971
	leftlookupandpush(1091,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4879
	leftlookupandpush(923,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x5370
	leftlookupandpush(922,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41),ghhpc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3514
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(33),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x5205
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(33);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x810
	leftlookupandpush(1065,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x887
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1315
	leftlookupandpush(1066,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1374
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1786
	leftlookupandpush(1067,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(16)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2330
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3513
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(34),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5204
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(34);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x820
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3512
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x5203
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(7);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x948
	leftlookupandpush(1154,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1038
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(13),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3448
	leftlookupandpush(1156,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3810
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3930
	leftlookupandpush(1158,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13),gchhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5409
	pushlhs(t1_3,0,0,0);
	pushrhs(retrieveres(13),2,1,0);
	queueremoval(13);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x965
	leftlookupandpush(1068,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),ghchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1039
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(15),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1462
	leftlookupandpush(1142,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),ghchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3811
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3944
	leftlookupandpush(1145,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),ghchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5410
	pushlhs(t1_3,0,0,0);
	pushrhs(retrieveres(15),2,1,0);
	queueremoval(15);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x828
	leftlookupandpush(1171,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x888
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1323
	leftlookupandpush(1173,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1375
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(19),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x1810
	leftlookupandpush(1175,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x2331
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(19),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x4330
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(19)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x819
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x949
	leftlookupandpush(1119,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5),gchhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3511
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(5),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5202
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x0
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {0.5,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x2
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x4
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x5
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x6
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x7
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x8
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x9
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gchuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x10
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x11
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x12
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gchup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x13
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x14
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x15
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x16
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x17
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x18
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x53
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,gapcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x54
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,gapcup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x55
	pushlhs(arraytranspose(t2_13,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x56
	pushlhs(arraytranspose(t2hat_2,transarray[5],NULL),0,1,0);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x57
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,gaphuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x58
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,gaphpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x59
	pushlhs(arraytranspose(t2_5,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x60
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x61
	pushlhs(arraytranspose(t2hat_0,transarray[5],NULL),0,1,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x62
	pushlhs(arraytranspose(t2_1,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x64
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,gapcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x65
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x66
	leftlookupandpush(1209,t2_13,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x67
	leftlookupandpush(1210,t2hat_2,transarray[5],NULL,0,0);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x68
	pushlhs(arraytranspose(t2_12,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x70
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,gaphpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x71
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x72
	leftlookupandpush(1213,t2_5,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x73
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x74
	leftlookupandpush(1215,t2hat_0,transarray[5],NULL,0,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x75
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x76
	pushlhs(arraytranspose(t2_4,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x77
	leftlookupandpush(1216,t2_1,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x78
	pushlhs(arraytranspose(t2_0,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x80
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchu,gacchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x81
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchp,gacchp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x82
	pushlhs(t2_7,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x83
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-0.5,0);
	//x84
	pushlhs(t2_5,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x85
	pushlhs(t2_6,0,0,0);
	pushrhs(gccup,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x86
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x87
	pushlhs(t2_4,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x88
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhu,gahchu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x89
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhp,gahchp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x90
	pushlhs(t2_3,0,0,0);
	pushrhs(gchuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x91
	pushlhs(arraytranspose(t2_1,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x92
	pushlhs(t2_1,0,0,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x93
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x94
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x95
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,ghcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x96
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x101
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x102
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x103
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,ghcup},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x104
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x105
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x107
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchu,gahchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x108
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchp,gahchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x109
	pushlhs(t2_7,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x110
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x111
	pushlhs(t2_5,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x112
	pushlhs(t2_6,0,0,0);
	pushrhs(ghcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x113
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x114
	pushlhs(t2_4,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x115
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x116
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x117
	pushlhs(t2_3,0,0,0);
	pushrhs(ghhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x118
	leftlookupandpush(1242,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x119
	pushlhs(t2_1,0,0,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x120
	pushlhs(t2_0,0,0,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x121
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu,gchuu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x122
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu,gchpu},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x123
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x124
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x125
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachup,gchup},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x126
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x127
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x128
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x129
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x130
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x131
	pushlhs(t1_1,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x132
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x184
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu,gaucuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x185
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,gaucup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x186
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu,gauhuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x187
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,gauhpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x188
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,gaucpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x189
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x190
	pushlhs(arraytranspose(t2_15,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x191
	pushlhs(t2hat_3,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x192
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,gauhpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x193
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x194
	pushlhs(t2_7,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x195
	pushlhs(arraytranspose(t2_7,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x196
	pushlhs(t2hat_1,2,0,1);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x197
	pushlhs(arraytranspose(t2_3,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x200
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchu,gacchu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x213
	pushlhs(t2_0,0,0,0);
	pushrhs(gchpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x226
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x230
	pushlhs(t1_1,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x231
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-0.5,0);
	//x232
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x233
	pushlhs(t1_0,0,0,0);
	pushrhs(gccpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x234
	pushlhs(t1_1,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-0.5,0);
	//x259
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x260
	pushlhs(t1_1,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x261
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x263
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x265
	pushlhs(t1_0,0,0,0);
	pushrhs(gchpp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x266
	pushlhs(t1_1,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x267
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x268
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x269
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x325
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,gapcuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x326
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,gapcpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x329
	leftlookupandpush(1221,t2_12,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x335
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x336
	leftlookupandpush(1228,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x338
	leftlookupandpush(1230,t2_0,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x346
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,gaphup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x355
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu,gacccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x356
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccp,gacccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x357
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu,gahccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x358
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcp,gahccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x367
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x368
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-0.5,0);
	//x373
	pushlhs(t1_2,0,0,1);
	pushrhs(gccup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x374
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x375
	pushlhs(t1_2,0,0,1);
	pushrhs(gaccpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x376
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x378
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu,gahccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x379
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccp,gahccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x380
	pushlhs(t2_15,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x381
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x382
	pushlhs(arraytranspose(t2_13,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x383
	pushlhs(t2_13,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x384
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x385
	pushlhs(t2_12,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x386
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x387
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x388
	pushlhs(arraytranspose(t2_7,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x389
	pushlhs(arraytranspose(t2_5,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x390
	pushlhs(arraytranspose(t2_6,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x395
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gachuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x396
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup,gachpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x399
	pushlhs(t1_2,0,0,1);
	pushrhs(gchuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x400
	pushlhs(t1_2,0,0,1);
	pushrhs(gachuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,0.5,0);
	//x405
	pushlhs(t1_2,0,0,1);
	pushrhs(gchup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x406
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x407
	pushlhs(t1_2,0,0,1);
	pushrhs(gachpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x408
	pushlhs(t1_2,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x409
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x464
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu,gaucuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x465
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,gaucpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x473
	pushlhs(t2_13,2,0,1);
	pushrhs(gccpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x474
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,gauhup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x479
	pushlhs(t2_5,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x480
	pushlhs(arraytranspose(t2_6,transarray[5],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x482
	pushlhs(t2_1,2,0,1);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x483
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(91),retrieveres(92),retrieveres(85),retrieveres(86)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x484
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu,gacccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x486
	pushlhs(t2_15,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x487
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x488
	leftlookupandpush(1331,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x489
	pushlhs(t2_13,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x490
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x491
	pushlhs(t2_12,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x494
	leftlookupandpush(1337,t2_7,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x495
	pushlhs(arraytranspose(t2hat_1,transarray[2],NULL),0,1,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x496
	leftlookupandpush(1338,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x497
	leftlookupandpush(1339,t2_6,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x498
	pushlhs(arraytranspose(t2hat_0,transarray[2],NULL),0,1,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x515
	pushlhs(t1_3,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x516
	pushlhs(t1_3,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-0.5,0);
	//x517
	pushlhs(t1_3,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-1.0,0);
	//x518
	pushlhs(t1_3,0,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,-0.5,0);
	//x534
	pushlhs(arraytranspose(t2_4,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x547
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gachup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x551
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x552
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x553
	pushlhs(t1_3,0,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x554
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x555
	pushlhs(t1_3,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x556
	pushlhs(t1_3,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x557
	pushlhs(t1_3,0,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x558
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x559
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x804
	pushlhs(t1_1,0,0,0);
	pushrhs(gppuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x805
	pushlhs(t1_1,0,0,0);
	pushrhs(gpppu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x807
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(104),gcpph,retrieveres(105)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x808
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106),gcphp},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x816
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119),ghphp,retrieveres(120),retrieveres(121),retrieveres(122),retrieveres(123)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[3],transarray[5],transarray[5],transarray[5]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x821
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x822
	pushlhs(t2_4,1,0,1);
	pushrhs(ghchp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x823
	pushlhs(t1_1,0,0,0);
	pushrhs(gpppu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x824
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(125),gcphp,retrieveres(126)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x837
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x838
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcph,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x840
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,gapcuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x841
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,gapcpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x842
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,gaphuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x843
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,gaphpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x844
	leftlookupandpush(1315,t2_0,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x846
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,gcpuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x847
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,gcppu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x848
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,ghpuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x849
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,ghppu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x850
	pushlhs(t2_0,2,0,1);
	pushrhs(ghhpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x852
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x854
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,gapcup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x855
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x856
	leftlookupandpush(1219,t2_13,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x857
	leftlookupandpush(1220,t2hat_2,transarray[5],NULL,0,0);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x858
	leftlookupandpush(1312,t2_12,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x860
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,gaphup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x861
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x862
	leftlookupandpush(1224,t2_5,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x863
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x864
	leftlookupandpush(1226,t2hat_0,transarray[5],NULL,0,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x865
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x866
	leftlookupandpush(1314,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x867
	leftlookupandpush(1229,t2_1,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x868
	leftlookupandpush(1399,t2_0,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x870
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,gcpup},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x871
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x872
	leftlookupandpush(1408,t2_13,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x873
	leftlookupandpush(1409,t2hat_2,transarray[5],NULL,0,0);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x874
	pushlhs(t2_12,2,0,1);
	pushrhs(gccpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x876
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,ghpup},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x877
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x878
	leftlookupandpush(1413,t2_5,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x879
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x880
	leftlookupandpush(1415,t2hat_0,transarray[5],NULL,0,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x881
	leftlookupandpush(1417,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x882
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x883
	leftlookupandpush(1418,t2_1,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x884
	pushlhs(t2_0,2,0,1);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x885
	pushlhs(t1_2,0,0,1);
	pushrhs(gcppu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x886
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x892
	pushlhs(t1_2,0,0,1);
	pushrhs(gcppp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x893
	pushlhs(t2_12,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x896
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x897
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x898
	pushlhs(t2_0,1,0,1);
	pushrhs(ghhpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x899
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),gpchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x900
	pushlhs(t1_1,0,0,0);
	pushrhs(gcphu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x902
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(168),gcphu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x903
	pushlhs(t1_1,0,0,0);
	pushrhs(gpchu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x905
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchu,gacchu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x906
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchp,gacchp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x907
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhu,gahchu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x908
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhp,gahchp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x909
	pushlhs(t2_0,0,0,0);
	pushrhs(gchpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x910
	pushlhs(t1_1,0,0,0);
	pushrhs(gapcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x916
	pushlhs(t1_1,0,0,0);
	pushrhs(gapcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x921
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacchu,gccuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x922
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacchp,gccph},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x923
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahchu,ghcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x924
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahchp,ghcph},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x925
	pushlhs(arraytranspose(t2_0,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x926
	pushlhs(t1_1,0,0,0);
	pushrhs(gpcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x928
	pushlhs(t1_1,0,0,0);
	pushrhs(gapcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x930
	pushlhs(t1_1,0,0,0);
	pushrhs(gcpuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x934
	pushlhs(t1_1,0,0,0);
	pushrhs(gapcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x937
	pushlhs(t1_1,0,0,0);
	pushrhs(gcchu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x938
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gphhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x939
	pushlhs(t1_1,0,0,0);
	pushrhs(ghphu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x940
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),ghphp,retrieveres(181),retrieveres(182),retrieveres(183),retrieveres(73),retrieveres(184)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL,NULL,transarray[2],NULL},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x943
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x944
	pushlhs(t2_1,1,0,0);
	pushrhs(gphpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x947
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),gchhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x955
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(200),ghphu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x956
	pushlhs(t1_1,0,0,0);
	pushrhs(gphhu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x959
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x960
	pushlhs(t2_1,1,0,0);
	pushrhs(ghppu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x963
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(206),retrieveres(207),gchhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[13]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x972
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchu,gachhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x973
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchp,gachhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x974
	pushlhs(t2_7,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x975
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x976
	pushlhs(t2_5,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x977
	pushlhs(t2_6,0,0,0);
	pushrhs(ghcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x978
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x979
	pushlhs(t2_4,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x980
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x981
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x982
	pushlhs(t2_3,0,0,0);
	pushrhs(ghhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x983
	leftlookupandpush(1264,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x984
	pushlhs(t2_1,0,0,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x985
	pushlhs(t2_0,0,0,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x986
	pushlhs(t1_1,0,0,0);
	pushrhs(gaphuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x990
	pushlhs(t1_1,0,0,0);
	pushrhs(gaphpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x992
	leftlookupandpush(1083,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x993
	leftlookupandpush(1177,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x994
	leftlookupandpush(1086,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x995
	leftlookupandpush(995,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1005
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachhu,gchuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1006
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachhp,gchph},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1007
	pushlhs(t2_7,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1008
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x1009
	pushlhs(t2_5,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1010
	pushlhs(t2_6,0,0,0);
	pushrhs(ghcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1011
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1012
	pushlhs(t2_4,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1013
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuh},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1014
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhph},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1015
	pushlhs(arraytranspose(t2_3,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1016
	pushlhs(t2_1,0,0,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1017
	leftlookupandpush(1484,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1018
	leftlookupandpush(1456,t2_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x1019
	pushlhs(t1_1,0,0,0);
	pushrhs(gphuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1021
	pushlhs(t1_1,0,0,0);
	pushrhs(gaphuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1030
	leftlookupandpush(846,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1031
	pushlhs(t1_1,0,0,0);
	pushrhs(gaphpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1033
	leftlookupandpush(1489,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1034
	leftlookupandpush(1490,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1035
	leftlookupandpush(1491,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1036
	leftlookupandpush(1492,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1037
	pushlhs(arraytranspose(t2_0,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1040
	pushlhs(t1_1,0,0,0);
	pushrhs(gchhu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1041
	pushlhs(t1_1,0,0,0);
	pushrhs(ghchu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1046
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhhu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1048
	pushlhs(t2_3,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1049
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1050
	pushlhs(t2_1,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1311
	pushlhs(t1_1,0,0,0);
	pushrhs(gupuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1312
	pushlhs(t1_1,0,0,0);
	pushrhs(guppu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1314
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),gcuhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1316
	leftlookupandpush(1511,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1317
	leftlookupandpush(1512,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1318
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),ghuhp,retrieveres(234)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1319
	leftlookupandpush(1514,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1320
	pushlhs(t1_1,0,0,0);
	pushrhs(gpupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1321
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),gcuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1324
	leftlookupandpush(1165,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1325
	leftlookupandpush(1185,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1327
	leftlookupandpush(1137,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1335
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuu,gcuuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x1336
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,gcupu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x1337
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuu,ghuuu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x1338
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,ghupu},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x1339
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x1348
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,gcuup},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1349
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1350
	pushlhs(t2_15,2,0,1);
	pushrhs(gccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1351
	pushlhs(t2hat_3,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x1352
	pushlhs(t2_13,2,0,1);
	pushrhs(gccpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1353
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,ghuup},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1354
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1355
	leftlookupandpush(1290,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1356
	pushlhs(t2_7,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1357
	pushlhs(t2hat_1,2,0,1);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1358
	pushlhs(t2_5,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1359
	leftlookupandpush(1354,t2_6,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1360
	pushlhs(t2_3,2,0,1);
	pushrhs(ghhup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1361
	pushlhs(t2_1,2,0,1);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1364
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1365
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1372
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x1373
	pushlhs(t2_1,1,0,0);
	pushrhs(gpcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x1388
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1389
	pushlhs(t1_1,0,0,0);
	pushrhs(guchu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x1405
	leftlookupandpush(911,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1420
	pushlhs(t1_1,0,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x1421
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x1426
	leftlookupandpush(1509,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1427
	pushlhs(t1_1,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x1432
	pushlhs(t2_0,1,0,0);
	pushrhs(gccpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x1433
	pushlhs(t2_1,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-1.0,0);
	//x1434
	pushlhs(t2_1,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,u},6),NULL,(size_t []) {s,s,s,c,c,u},NULL,6,-0.5,0);
	//x1456
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),ghuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1457
	pushlhs(t1_1,0,0,0);
	pushrhs(guhhu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1458
	pushlhs(t2_3,1,0,0);
	pushrhs(ghuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1459
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1460
	pushlhs(t2_1,1,0,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x1474
	leftlookupandpush(1559,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1478
	leftlookupandpush(1572,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1493
	leftlookupandpush(1562,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1494
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x1500
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1501
	leftlookupandpush(1084,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1502
	leftlookupandpush(1179,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1517
	pushlhs(t2_0,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1776
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(282)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1777
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x1778
	pushlhs(t2_12,1,0,1);
	pushrhs(gcccu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1779
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1780
	pushlhs(t2_4,1,0,1);
	pushrhs(ghccu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1783
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppc,retrieveres(289)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1784
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x1790
	pushlhs(t2_12,1,0,1);
	pushrhs(gcccp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1797
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1798
	pushlhs(t2_4,1,0,1);
	pushrhs(ghccp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1800
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(301)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x1801
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpuc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x1802
	pushlhs(t2_12,1,0,1);
	pushrhs(gccuc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1803
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1804
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcuc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1806
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcp,retrieveres(306)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1807
	pushlhs(t1_2,0,0,1);
	pushrhs(gcppc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x1813
	pushlhs(t2_12,1,0,1);
	pushrhs(gccpc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1814
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),ghpcp,retrieveres(309),retrieveres(310),retrieveres(311),retrieveres(312)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[6],transarray[8],transarray[5],transarray[3],transarray[5]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1820
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1821
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcpc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1837
	pushlhs(t2_12,1,0,1);
	pushrhs(gccuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1838
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1839
	pushlhs(t2_4,1,0,1);
	pushrhs(ghcuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1865
	pushlhs(t1_2,0,0,1);
	pushrhs(gcccc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x1867
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu,gacccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1868
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcccp,gacccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1869
	pushlhs(t2_15,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x1870
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x1871
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu,gahccu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1872
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchcp,gahccp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1874
	pushlhs(t1_2,0,0,1);
	pushrhs(gacccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x1878
	pushlhs(t1_2,0,0,1);
	pushrhs(gccuc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x1880
	pushlhs(t1_2,0,0,1);
	pushrhs(gacccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x1883
	pushlhs(t1_2,0,0,1);
	pushrhs(gccpc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x1886
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu,gccuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1887
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacccp,gccpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1888
	pushlhs(arraytranspose(t2_15,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x1889
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-0.5,0);
	//x1890
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,ghcuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1891
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccp,ghcpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x1895
	pushlhs(t1_2,0,0,1);
	pushrhs(gacccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x1897
	pushlhs(t1_2,0,0,1);
	pushrhs(gcccu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x1902
	pushlhs(t1_2,0,0,1);
	pushrhs(gacccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x1904
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329),gphcu,retrieveres(330)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1905
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(331)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1908
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x1909
	pushlhs(t2_13,1,0,0);
	pushrhs(gphpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x1912
	pushlhs(t1_2,0,0,1);
	pushrhs(gchcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x1919
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),ghpcu,retrieveres(340)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1920
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcu,retrieveres(341)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1923
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x1924
	pushlhs(t2_13,1,0,0);
	pushrhs(ghppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x1927
	pushlhs(t1_2,0,0,1);
	pushrhs(gchcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x1935
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccu,gachcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1936
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghccp,gachcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1937
	pushlhs(t2_15,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x1938
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x1939
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1940
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1942
	pushlhs(t1_2,0,0,1);
	pushrhs(gachcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x1948
	pushlhs(t1_2,0,0,1);
	pushrhs(gachcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x1954
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu,gchuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1955
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcp,gchpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[4],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1956
	leftlookupandpush(1617,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x1957
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-0.5,0);
	//x1958
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1959
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1963
	pushlhs(t1_2,0,0,1);
	pushrhs(gachcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x1970
	pushlhs(t1_2,0,0,1);
	pushrhs(gachcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x1972
	pushlhs(t1_3,0,0,0);
	pushrhs(ghhcu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1973
	pushlhs(t2_15,1,0,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1974
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1975
	pushlhs(t2_13,1,0,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2245
	pushlhs(t1_2,0,0,1);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x2246
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(268)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2249
	pushlhs(t1_2,0,0,1);
	pushrhs(gcucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x2252
	leftlookupandpush(1085,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2253
	leftlookupandpush(1181,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2256
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),ghucp},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2258
	leftlookupandpush(1052,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2259
	leftlookupandpush(1100,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2264
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuuc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,-1.0,0);
	//x2265
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(269)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2267
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x2271
	leftlookupandpush(1169,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2273
	leftlookupandpush(1056,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2275
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),ghupc},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2278
	leftlookupandpush(1139,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x2287
	leftlookupandpush(1422,t2_13,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2288
	leftlookupandpush(1423,t2hat_2,transarray[5],NULL,0,0);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x2289
	leftlookupandpush(1410,t2_12,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2293
	leftlookupandpush(1427,t2_5,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2294
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2295
	leftlookupandpush(1429,t2hat_0,transarray[5],NULL,0,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x2296
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2297
	leftlookupandpush(1430,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2298
	leftlookupandpush(1432,t2_1,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x2324
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(354),gpccu,retrieveres(282)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x2325
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(301)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2328
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x2329
	pushlhs(t2_13,1,0,0);
	pushrhs(gpcpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x2351
	leftlookupandpush(1657,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2352
	leftlookupandpush(1658,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2353
	leftlookupandpush(1041,t2_12,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2355
	leftlookupandpush(1660,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2356
	leftlookupandpush(1661,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2359
	leftlookupandpush(1682,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2360
	leftlookupandpush(1683,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2361
	leftlookupandpush(1684,t2_12,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2363
	leftlookupandpush(1685,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2364
	leftlookupandpush(1686,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2382
	leftlookupandpush(1665,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2383
	leftlookupandpush(1666,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2385
	leftlookupandpush(1668,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2386
	pushlhs(t1_3,0,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x2387
	pushlhs(t1_3,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,-1.0,0);
	//x2391
	pushlhs(t1_3,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2393
	pushlhs(t1_3,0,0,0);
	pushrhs(gcccu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2394
	pushlhs(t2_15,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2395
	pushlhs(t2_13,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,c,u},6),NULL,(size_t []) {c,c,s,c,c,u},NULL,6,-1.0,0);
	//x2396
	pushlhs(t2_13,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,c,u},6),NULL,(size_t []) {c,c,s,c,c,u},NULL,6,-0.5,0);
	//x2419
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),ghucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x2420
	pushlhs(t1_3,0,0,0);
	pushrhs(guhcu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x2421
	pushlhs(t2_15,1,0,0);
	pushrhs(ghuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x2422
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x2423
	pushlhs(t2_13,1,0,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x2457
	pushlhs(t1_3,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x2458
	pushlhs(t1_3,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x2462
	pushlhs(t1_3,0,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2464
	leftlookupandpush(954,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2465
	leftlookupandpush(1030,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2751
	pushlhs(t1_3,0,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,u},4),NULL,(size_t []) {c,u,u,u},NULL,4,1.0,0);
	//x2752
	pushlhs(t1_3,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2757
	leftlookupandpush(1015,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x2758
	leftlookupandpush(1027,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2759
	leftlookupandpush(1711,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2760
	leftlookupandpush(1133,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x2761
	leftlookupandpush(1116,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2763
	leftlookupandpush(1021,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x2764
	leftlookupandpush(1036,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2765
	leftlookupandpush(1040,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2770
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2771
	pushlhs(t2_7,1,0,1);
	pushrhs(ghccp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2773
	pushlhs(t1_3,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2777
	leftlookupandpush(1710,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2778
	leftlookupandpush(1716,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2779
	leftlookupandpush(974,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x2780
	leftlookupandpush(1718,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2781
	leftlookupandpush(1717,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x2783
	leftlookupandpush(1720,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2784
	leftlookupandpush(1721,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x2785
	leftlookupandpush(1719,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x2790
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2791
	pushlhs(t2_7,1,0,1);
	pushrhs(ghcpc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2793
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu,gaucuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x2794
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,gaucpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x2795
	leftlookupandpush(1285,t2_15,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2796
	pushlhs(t2hat_3,2,0,1);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x2797
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu,gauhuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x2798
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,gauhpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x2799
	pushlhs(t2_7,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2800
	leftlookupandpush(1546,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2801
	pushlhs(t2hat_1,2,0,1);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2802
	leftlookupandpush(1292,t2_3,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2805
	pushlhs(t2_15,2,0,1);
	pushrhs(gccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2806
	pushlhs(t2hat_3,2,0,1);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x2809
	leftlookupandpush(1742,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2810
	pushlhs(t2_7,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2811
	pushlhs(t2hat_1,2,0,1);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2812
	pushlhs(t2_3,2,0,1);
	pushrhs(ghhuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x2814
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,gaucup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x2815
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x2816
	leftlookupandpush(1737,t2_15,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x2817
	pushlhs(t2hat_3,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x2819
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,gauhup},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x2820
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x2830
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x2831
	pushlhs(t2_15,1,0,1);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2832
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437),guccu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x2833
	pushlhs(t1_3,0,0,0);
	pushrhs(gcucu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,-1.0,0);
	//x2835
	pushlhs(t2_15,1,0,0);
	pushrhs(gucuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,-1.0,0);
	//x2836
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,-1.0,0);
	//x2837
	pushlhs(t2_13,1,0,0);
	pushrhs(gucpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,-1.0,0);
	//x2848
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(398),gcucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x2849
	pushlhs(t1_3,0,0,0);
	pushrhs(guccu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x2851
	pushlhs(t2_15,1,0,0);
	pushrhs(gcuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x2852
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x2853
	pushlhs(t2_13,1,0,0);
	pushrhs(gcupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x2868
	leftlookupandpush(1360,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2869
	pushlhs(t2_13,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2870
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2871
	pushlhs(t2_12,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2874
	leftlookupandpush(1364,t2_7,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2875
	leftlookupandpush(1365,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x2876
	leftlookupandpush(1366,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2877
	leftlookupandpush(1367,t2_6,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2878
	leftlookupandpush(1368,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x2879
	pushlhs(t1_3,0,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x2881
	leftlookupandpush(1715,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2882
	leftlookupandpush(1726,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2884
	pushlhs(t1_3,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2885
	leftlookupandpush(1779,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2886
	leftlookupandpush(1780,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2888
	leftlookupandpush(1782,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2897
	pushlhs(t2_13,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2898
	leftlookupandpush(1769,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2899
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2900
	pushlhs(arraytranspose(t2_12,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2903
	leftlookupandpush(1773,t2_7,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2904
	leftlookupandpush(1774,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x2905
	leftlookupandpush(1775,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2906
	leftlookupandpush(1776,t2_6,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x2907
	leftlookupandpush(1777,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x2908
	pushlhs(t1_3,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x2909
	leftlookupandpush(1727,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2911
	leftlookupandpush(1725,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2913
	leftlookupandpush(1796,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2917
	leftlookupandpush(1797,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2918
	leftlookupandpush(1783,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2920
	leftlookupandpush(1798,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2925
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2926
	pushlhs(t2_13,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x2927
	pushlhs(t2_15,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-1.0,0);
	//x2928
	pushlhs(t2_15,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-0.5,0);
	//x2929
	leftlookupandpush(758,t2_15,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-1.0,0);
	//x2930
	leftlookupandpush(1805,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-0.5,0);
	//x2931
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(449),guhcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2933
	pushlhs(t1_3,0,0,0);
	pushrhs(ghucu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x2936
	pushlhs(t2_15,1,0,0);
	pushrhs(guhuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x2937
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x2938
	pushlhs(t2_13,1,0,0);
	pushrhs(guhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x2980
	pushlhs(t1_3,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x2981
	leftlookupandpush(1784,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2982
	leftlookupandpush(1799,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2984
	leftlookupandpush(1813,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2985
	leftlookupandpush(1814,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2987
	leftlookupandpush(1714,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2988
	pushlhs(t1_3,0,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x2990
	leftlookupandpush(1815,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2991
	leftlookupandpush(1816,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2994
	leftlookupandpush(1819,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2999
	leftlookupandpush(772,t2_15,transarray[13],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x3008
	pushlhs(t1_3,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x3009
	leftlookupandpush(1795,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3011
	leftlookupandpush(1800,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3012
	leftlookupandpush(1820,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3014
	leftlookupandpush(1825,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3015
	leftlookupandpush(1826,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3025
	leftlookupandpush(1827,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3027
	pushlhs(t2_15,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x3030
	pushlhs(t1_3,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3031
	pushlhs(t1_3,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x3036
	pushlhs(t2_15,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x3037
	pushlhs(t2_15,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,s,s},6),NULL,(size_t []) {c,c,u,c,s,s},NULL,6,-1.0,0);
	//x3038
	pushlhs(t2_15,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x3039
	leftlookupandpush(1806,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x3040
	leftlookupandpush(1836,t2_15,transarray[1],NULL,2,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,s,s},6),NULL,(size_t []) {c,c,u,c,s,s},NULL,6,-1.0,0);
	//x3041
	leftlookupandpush(1837,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x3045
	pushlhs(t2_15,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x3046
	leftlookupandpush(1838,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x3327
	pushlhs(t1_1,0,0,0);
	pushrhs(guuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,1.0,0);
	//x3328
	pushlhs(t1_1,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3329
	pushlhs(t1_0,0,0,0);
	pushrhs(guupp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3330
	leftlookupandpush(1167,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x3331
	leftlookupandpush(1577,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3332
	leftlookupandpush(1578,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x3333
	pushlhs(t1_1,0,0,0);
	pushrhs(guupu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3334
	leftlookupandpush(1845,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3335
	leftlookupandpush(1846,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x3336
	leftlookupandpush(1844,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x3365
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),guchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3367
	pushlhs(t1_1,0,0,0);
	pushrhs(gcuhu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x3370
	pushlhs(t2_3,1,0,0);
	pushrhs(gucuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3371
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3372
	pushlhs(t2_1,1,0,0);
	pushrhs(gucpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3373
	pushlhs(t2_0,1,0,0);
	pushrhs(gucpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3388
	pushlhs(t2_3,1,0,0);
	pushrhs(gcuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x3389
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x3390
	pushlhs(t2_1,1,0,0);
	pushrhs(gcupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x3391
	pushlhs(t2_0,1,0,0);
	pushrhs(gcupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x3407
	pushlhs(t1_1,0,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x3410
	pushlhs(t1_1,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x3422
	pushlhs(t1_1,0,0,0);
	pushrhs(gucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x3426
	pushlhs(t1_0,0,0,0);
	pushrhs(gucpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x3429
	pushlhs(t1_0,0,0,0);
	pushrhs(gcupp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x3434
	pushlhs(t2_3,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3435
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3436
	pushlhs(t2_1,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3438
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),guhhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3440
	pushlhs(t1_1,0,0,0);
	pushrhs(ghuhu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3443
	pushlhs(t2_3,1,0,0);
	pushrhs(guhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3444
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3445
	pushlhs(t2_1,1,0,0);
	pushrhs(guhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3446
	pushlhs(t2_0,1,0,0);
	pushrhs(guhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3458
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),retrieveres(270),ghuhp,retrieveres(234)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3465
	pushlhs(t2_0,1,0,0);
	pushrhs(ghupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x3482
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x3483
	pushlhs(t1_0,0,0,0);
	pushrhs(gauhup,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x3485
	pushlhs(t1_0,0,0,0);
	pushrhs(guhup,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x3486
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x3498
	pushlhs(t1_1,0,0,0);
	pushrhs(guhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x3499
	pushlhs(t1_0,0,0,0);
	pushrhs(guhup,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x3501
	pushlhs(t1_0,0,0,0);
	pushrhs(gauhup,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x3503
	pushlhs(t1_0,0,0,0);
	pushrhs(guhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x3515
	pushlhs(t1_0,0,0,0);
	pushrhs(gchhp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3516
	pushlhs(t1_0,0,0,0);
	pushrhs(ghchp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3521
	pushlhs(t1_0,0,0,0);
	pushrhs(ghchp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3522
	pushlhs(t1_0,0,0,0);
	pushrhs(gchhp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3799
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),gcpuh,retrieveres(225)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[4],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3800
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(168),gcphu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3812
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3813
	pushlhs(t2_4,1,0,1);
	pushrhs(ghchu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3879
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x3885
	pushlhs(t1_1,0,0,0);
	pushrhs(gcpcu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x3886
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(535),gcchc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3887
	pushlhs(t1_1,0,0,0);
	pushrhs(gpccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x3901
	leftlookupandpush(773,t2_4,transarray[13],NULL,2,0);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x3902
	leftlookupandpush(1897,t2_4,transarray[13],NULL,2,0);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-0.5,0);
	//x3923
	pushlhs(t1_1,0,0,0);
	pushrhs(ghpcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x3924
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),ghpcp,retrieveres(309),retrieveres(310),retrieveres(311),retrieveres(312)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10],NULL,transarray[2],NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3929
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(540),gchhc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3931
	leftlookupandpush(1525,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x3932
	leftlookupandpush(1526,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x3933
	leftlookupandpush(1513,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x3937
	pushlhs(t1_1,0,0,0);
	pushrhs(gphcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x3942
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550),gchch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3945
	leftlookupandpush(1531,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3946
	leftlookupandpush(1532,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3948
	leftlookupandpush(1533,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3975
	pushlhs(t2_13,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3976
	leftlookupandpush(1786,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3977
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3978
	leftlookupandpush(1788,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3981
	leftlookupandpush(1789,t2_7,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3982
	leftlookupandpush(1791,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3983
	leftlookupandpush(1792,t2_6,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3984
	leftlookupandpush(1373,t2_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x3994
	leftlookupandpush(1687,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3995
	leftlookupandpush(1688,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x3996
	leftlookupandpush(1690,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4267
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4268
	leftlookupandpush(1902,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4269
	leftlookupandpush(1903,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4270
	leftlookupandpush(1904,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4271
	leftlookupandpush(1528,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4321
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x4335
	leftlookupandpush(1922,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x4336
	leftlookupandpush(1923,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x4337
	leftlookupandpush(1924,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x4340
	leftlookupandpush(1925,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x4342
	pushlhs(t1_1,0,0,0);
	pushrhs(guccu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x4353
	leftlookupandpush(1927,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4354
	leftlookupandpush(1928,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4355
	leftlookupandpush(1929,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4357
	leftlookupandpush(1930,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4358
	leftlookupandpush(1573,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4362
	leftlookupandpush(1932,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4364
	leftlookupandpush(1934,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4366
	leftlookupandpush(1935,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4367
	leftlookupandpush(1936,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4394
	pushlhs(t2_5,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x4395
	pushlhs(t2_5,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-0.5,0);
	//x4415
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),ghuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4416
	pushlhs(t1_1,0,0,0);
	pushrhs(guhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x4417
	pushlhs(t2_7,1,0,0);
	pushrhs(ghuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x4418
	pushlhs(t2_5,1,0,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x4419
	pushlhs(t2_6,1,0,0);
	pushrhs(ghuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x4728
	pushlhs(t1_1,0,0,0);
	pushrhs(gpuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4729
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),gcuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4730
	leftlookupandpush(1907,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x4731
	leftlookupandpush(1908,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x4732
	leftlookupandpush(1909,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x4733
	pushlhs(t1_1,0,0,0);
	pushrhs(gpupu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4735
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483),gcuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4738
	leftlookupandpush(1950,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x4741
	leftlookupandpush(1951,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x4745
	leftlookupandpush(1952,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x4747
	leftlookupandpush(1150,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x4751
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(586)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4752
	pushlhs(t1_2,0,0,1);
	pushrhs(gcucp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x4753
	leftlookupandpush(1918,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4754
	leftlookupandpush(1919,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x4755
	leftlookupandpush(1920,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4756
	leftlookupandpush(1691,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x4768
	pushlhs(t1_2,0,0,1);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,u},4),NULL,(size_t []) {s,u,u,u},NULL,4,-1.0,0);
	//x4784
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x4785
	pushlhs(t1_2,0,0,1);
	pushrhs(gcupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x4787
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x4788
	pushlhs(t1_1,0,0,0);
	pushrhs(gcucu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x4789
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(168),gcphu,retrieveres(226),retrieveres(587),retrieveres(588),retrieveres(589)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL,NULL,NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4796
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(553),gccch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4800
	leftlookupandpush(1955,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4801
	leftlookupandpush(1956,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4805
	leftlookupandpush(1957,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4823
	leftlookupandpush(1958,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4850
	leftlookupandpush(760,t2_6,transarray[1],NULL,2,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-1.0,0);
	//x4851
	leftlookupandpush(1976,t2_6,transarray[1],NULL,2,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,-0.5,0);
	//x4852
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),guhhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4853
	pushlhs(t1_1,0,0,0);
	pushrhs(ghucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x4854
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),ghucp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4855
	pushlhs(t2_7,1,0,0);
	pushrhs(guhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x4856
	pushlhs(t2_5,1,0,0);
	pushrhs(guhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x4857
	pushlhs(t2_6,1,0,0);
	pushrhs(guhup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x4861
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119),retrieveres(72),ghphp,retrieveres(120),retrieveres(121),retrieveres(122),retrieveres(229),retrieveres(123),retrieveres(554)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4876
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(556),retrieveres(557),retrieveres(558),retrieveres(559),retrieveres(560),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4893
	leftlookupandpush(1975,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5196
	leftlookupandpush(1135,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x5197
	leftlookupandpush(1117,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x5199
	leftlookupandpush(1022,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x5200
	leftlookupandpush(1037,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5206
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5207
	pushlhs(t2_7,1,0,1);
	pushrhs(ghchp,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5241
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),guchu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5243
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(423),gcucp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x5245
	pushlhs(t2_7,1,0,0);
	pushrhs(gucuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x5246
	pushlhs(t2_5,1,0,0);
	pushrhs(gucpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x5247
	pushlhs(t2_6,1,0,0);
	pushrhs(gucup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x5257
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x5259
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),guccp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x5261
	pushlhs(t2_7,1,0,0);
	pushrhs(gcuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x5262
	pushlhs(t2_5,1,0,0);
	pushrhs(gcupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x5263
	pushlhs(t2_6,1,0,0);
	pushrhs(gcuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x5277
	pushlhs(t2_7,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5278
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-0.5,0);
	//x5279
	pushlhs(t2_5,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5280
	pushlhs(t2_6,0,0,0);
	pushrhs(gccup,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5281
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5282
	pushlhs(t2_4,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5285
	pushlhs(t2_3,0,0,0);
	pushrhs(gchuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5286
	leftlookupandpush(1505,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5287
	pushlhs(t2_1,0,0,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x5290
	pushlhs(t1_0,0,0,0);
	pushrhs(gaucup,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x5291
	leftlookupandpush(1848,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5292
	leftlookupandpush(1849,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x5293
	leftlookupandpush(1990,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5295
	pushlhs(t1_0,0,0,0);
	pushrhs(gcuup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5296
	leftlookupandpush(2013,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5297
	leftlookupandpush(2014,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x5298
	leftlookupandpush(2015,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5300
	pushlhs(t1_0,0,0,0);
	pushrhs(gucup,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,-1.0,0);
	//x5301
	leftlookupandpush(1850,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5302
	leftlookupandpush(1989,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5329
	pushlhs(t2_7,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5330
	pushlhs(t2_5,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5331
	pushlhs(t2_6,1,0,0);
	pushrhs(gccup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x5354
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),guhcp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x5381
	pushlhs(t1_0,0,0,0);
	pushrhs(ghuup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5411
	pushlhs(t1_3,0,0,0);
	pushrhs(gchhu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x5412
	pushlhs(t1_3,0,0,0);
	pushrhs(ghchu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5417
	pushlhs(t1_0,0,0,0);
	pushrhs(ghccp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x5418
	pushlhs(t1_0,0,0,0);
	pushrhs(gchcp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	runbatch();
	//x2507
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1624),retrieveres(648),retrieveres(1625),retrieveres(649),retrieveres(749),retrieveres(1076),retrieveres(740),retrieveres(1626),retrieveres(1627),retrieveres(1140),retrieveres(1101),retrieveres(864),ghpcc,retrieveres(1628),retrieveres(973),retrieveres(1056),retrieveres(1005),retrieveres(1008),retrieveres(1041),retrieveres(690),retrieveres(970),retrieveres(925),retrieveres(1011)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[14],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[16]},NULL,23),0,0,1);
	queueremoval(648);
	queueremoval(649);
	queueremoval(740);
	queueremoval(864);
	queueremoval(1056);
	queueremoval(1041);
	queueremoval(925);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x1532
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1441),retrieveres(655),retrieveres(1442),retrieveres(658),retrieveres(762),retrieveres(1121),retrieveres(1555),retrieveres(1556),retrieveres(1157),retrieveres(1180),retrieveres(837),gcphh,retrieveres(806),retrieveres(1065),retrieveres(1119),retrieveres(943),retrieveres(1000),retrieveres(945),retrieveres(674),retrieveres(1106),retrieveres(781),retrieveres(947),retrieveres(882)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,23),0,0,1);
	queueremoval(655);
	queueremoval(658);
	queueremoval(762);
	queueremoval(1121);
	queueremoval(1555);
	queueremoval(1556);
	queueremoval(1157);
	queueremoval(1180);
	queueremoval(837);
	queueremoval(1065);
	queueremoval(1119);
	queueremoval(943);
	queueremoval(1000);
	queueremoval(945);
	queueremoval(674);
	queueremoval(1106);
	queueremoval(781);
	queueremoval(947);
	queueremoval(882);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3080
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1807),retrieveres(640),retrieveres(1808),retrieveres(661),retrieveres(750),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(1045),ghucc,retrieveres(681),retrieveres(974),retrieveres(1058),retrieveres(1006),retrieveres(1009),retrieveres(1042),retrieveres(1116),retrieveres(637),retrieveres(972),retrieveres(926),retrieveres(1013),retrieveres(874)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,22),0,0,1);
	queueremoval(1807);
	queueremoval(640);
	queueremoval(1808);
	queueremoval(661);
	queueremoval(750);
	queueremoval(1809);
	queueremoval(1810);
	queueremoval(1811);
	queueremoval(1045);
	queueremoval(681);
	queueremoval(974);
	queueremoval(1058);
	queueremoval(1006);
	queueremoval(1009);
	queueremoval(1042);
	queueremoval(1116);
	queueremoval(637);
	queueremoval(972);
	queueremoval(926);
	queueremoval(1013);
	queueremoval(874);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3048
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(1713),retrieveres(657),retrieveres(650),retrieveres(711),retrieveres(772),retrieveres(1714),retrieveres(1715),retrieveres(1716),retrieveres(1717),retrieveres(1718),retrieveres(1024),retrieveres(1719),retrieveres(1720),retrieveres(1721),retrieveres(921),retrieveres(872),retrieveres(1057),retrieveres(983),retrieveres(1722),retrieveres(1723),retrieveres(1129)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],NULL,transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],transarray[2],NULL,transarray[2],NULL,NULL},NULL,22),2,1,1);
	queueremoval(1713);
	queueremoval(657);
	queueremoval(650);
	queueremoval(711);
	queueremoval(772);
	queueremoval(1714);
	queueremoval(1715);
	queueremoval(1716);
	queueremoval(1717);
	queueremoval(1718);
	queueremoval(1024);
	queueremoval(1719);
	queueremoval(1720);
	queueremoval(1721);
	queueremoval(921);
	queueremoval(872);
	queueremoval(1057);
	queueremoval(983);
	queueremoval(1722);
	queueremoval(1723);
	queueremoval(1129);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x5423
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(1842),retrieveres(1843),retrieveres(653),retrieveres(686),retrieveres(776),retrieveres(1844),retrieveres(1845),retrieveres(1846),retrieveres(1987),retrieveres(1988),retrieveres(854),retrieveres(1989),retrieveres(1990),retrieveres(922),retrieveres(1187),retrieveres(1164),retrieveres(1161),retrieveres(1153),retrieveres(1991),retrieveres(1992),retrieveres(844)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],NULL,transarray[3],transarray[9],transarray[3],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,22),2,1,1);
	queueremoval(653);
	queueremoval(686);
	queueremoval(776);
	queueremoval(1987);
	queueremoval(1988);
	queueremoval(854);
	queueremoval(1989);
	queueremoval(1990);
	queueremoval(922);
	queueremoval(1187);
	queueremoval(1164);
	queueremoval(1161);
	queueremoval(1153);
	queueremoval(1991);
	queueremoval(1992);
	queueremoval(844);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x1550
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1462),retrieveres(672),retrieveres(1463),retrieveres(1464),retrieveres(748),retrieveres(1075),retrieveres(739),retrieveres(1465),retrieveres(1466),retrieveres(1138),retrieveres(1099),retrieveres(862),ghphh,retrieveres(1467),retrieveres(1165),retrieveres(1185),retrieveres(931),retrieveres(1002),retrieveres(933),retrieveres(687),retrieveres(1103),retrieveres(846)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15]},NULL,22),0,0,1);
	queueremoval(672);
	queueremoval(739);
	queueremoval(862);
	queueremoval(846);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x4006
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(1385),retrieveres(669),retrieveres(1386),retrieveres(1387),retrieveres(773),retrieveres(1154),retrieveres(986),retrieveres(1068),retrieveres(1064),retrieveres(1136),retrieveres(671),retrieveres(1388),retrieveres(732),retrieveres(1137),retrieveres(989),retrieveres(835),retrieveres(1184),retrieveres(1162),retrieveres(1389),retrieveres(1390),retrieveres(842)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],NULL,transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[3],transarray[2],NULL,transarray[2],NULL,NULL},NULL,22),2,1,1);
	queueremoval(773);
	queueremoval(732);
	queueremoval(835);
	queueremoval(842);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3081
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),retrieveres(651),retrieveres(1703),retrieveres(652),retrieveres(758),retrieveres(1704),retrieveres(1705),retrieveres(1706),retrieveres(1092),ghucc,retrieveres(682),retrieveres(954),retrieveres(977),retrieveres(905),retrieveres(984),retrieveres(1015),retrieveres(1111),retrieveres(1019),retrieveres(1130),retrieveres(1021),retrieveres(1149)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11],transarray[9],transarray[6],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[6],transarray[6],transarray[5],transarray[5]},NULL,21),2,1,1);
	queueremoval(651);
	queueremoval(652);
	queueremoval(758);
	queueremoval(1092);
	queueremoval(682);
	queueremoval(954);
	queueremoval(977);
	queueremoval(905);
	queueremoval(984);
	queueremoval(1015);
	queueremoval(1111);
	queueremoval(1019);
	queueremoval(1130);
	queueremoval(1021);
	queueremoval(1149);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x5452
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1943),retrieveres(654),retrieveres(1944),retrieveres(2026),retrieveres(761),retrieveres(1945),retrieveres(1946),retrieveres(1947),retrieveres(1093),ghuhc,retrieveres(668),retrieveres(804),retrieveres(805),retrieveres(1089),retrieveres(859),retrieveres(1016),retrieveres(1112),retrieveres(825),retrieveres(845),retrieveres(1022),retrieveres(1151)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[7],transarray[7],transarray[7],transarray[11],transarray[9],transarray[6],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[6],transarray[6],transarray[5],transarray[5]},NULL,21),2,1,1);
	queueremoval(654);
	queueremoval(2026);
	queueremoval(761);
	queueremoval(1093);
	queueremoval(668);
	queueremoval(804);
	queueremoval(805);
	queueremoval(1089);
	queueremoval(859);
	queueremoval(1112);
	queueremoval(825);
	queueremoval(845);
	queueremoval(1022);
	queueremoval(1151);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x3050
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(1724),retrieveres(679),retrieveres(660),retrieveres(737),retrieveres(1725),retrieveres(1726),retrieveres(1727),retrieveres(1728),retrieveres(1729),retrieveres(1132),retrieveres(1730),retrieveres(1731),retrieveres(1732),retrieveres(1044),retrieveres(1091),retrieveres(1115),retrieveres(1110),retrieveres(1733),retrieveres(1734),retrieveres(1148)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[6],transarray[5],transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],transarray[3],transarray[2],transarray[9],transarray[9],transarray[3],transarray[9],transarray[3],NULL,transarray[2],transarray[1],transarray[7],transarray[2]},NULL,21),2,1,1);
	queueremoval(679);
	queueremoval(660);
	queueremoval(737);
	queueremoval(1725);
	queueremoval(1726);
	queueremoval(1727);
	queueremoval(1728);
	queueremoval(1729);
	queueremoval(1132);
	queueremoval(1730);
	queueremoval(1731);
	queueremoval(1732);
	queueremoval(1044);
	queueremoval(1091);
	queueremoval(1115);
	queueremoval(1110);
	queueremoval(1733);
	queueremoval(1734);
	queueremoval(1148);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x4954
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(684),retrieveres(1984),retrieveres(1905),retrieveres(689),retrieveres(760),retrieveres(1082),retrieveres(729),retrieveres(1098),retrieveres(910),retrieveres(811),ghphc,retrieveres(1906),retrieveres(1085),retrieveres(1175),retrieveres(1088),retrieveres(1907),retrieveres(1908),retrieveres(1985),retrieveres(1054),retrieveres(1909),retrieveres(1150)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[2],transarray[7],transarray[7],transarray[7],transarray[11],transarray[12],transarray[6],transarray[6],transarray[6],transarray[10],transarray[10],transarray[9],transarray[6],transarray[10],transarray[5]},NULL,21),2,1,1);
	queueremoval(1984);
	queueremoval(689);
	queueremoval(729);
	queueremoval(811);
	queueremoval(1088);
	queueremoval(1985);
	queueremoval(1150);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x3559
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1869),retrieveres(733),retrieveres(1870),retrieveres(793),retrieveres(751),retrieveres(1871),retrieveres(1872),retrieveres(1873),retrieveres(1874),ghuhh,retrieveres(642),retrieveres(1167),retrieveres(866),retrieveres(932),retrieveres(1004),retrieveres(934),retrieveres(818),retrieveres(638),retrieveres(820),retrieveres(847)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15]},NULL,20),0,0,1);
	queueremoval(1869);
	queueremoval(733);
	queueremoval(1870);
	queueremoval(793);
	queueremoval(751);
	queueremoval(1871);
	queueremoval(1872);
	queueremoval(1873);
	queueremoval(1874);
	queueremoval(642);
	queueremoval(1167);
	queueremoval(866);
	queueremoval(932);
	queueremoval(1004);
	queueremoval(934);
	queueremoval(818);
	queueremoval(638);
	queueremoval(820);
	queueremoval(847);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x1977
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(676),retrieveres(639),retrieveres(1585),retrieveres(1586),retrieveres(770),retrieveres(1158),retrieveres(987),retrieveres(1069),retrieveres(826),retrieveres(1587),retrieveres(670),retrieveres(708),retrieveres(1139),retrieveres(990),retrieveres(968),retrieveres(833),retrieveres(1588),retrieveres(1589),retrieveres(1126)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[7],NULL,transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],NULL,transarray[5],transarray[6],transarray[3],transarray[9],transarray[9],transarray[3],transarray[2],NULL,NULL},NULL,20),2,1,1);
	queueremoval(676);
	queueremoval(639);
	queueremoval(1585);
	queueremoval(1586);
	queueremoval(770);
	queueremoval(1158);
	queueremoval(987);
	queueremoval(1069);
	queueremoval(826);
	queueremoval(1587);
	queueremoval(670);
	queueremoval(708);
	queueremoval(1139);
	queueremoval(990);
	queueremoval(968);
	queueremoval(833);
	queueremoval(1588);
	queueremoval(1589);
	queueremoval(1126);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x5451
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1978),retrieveres(666),retrieveres(1979),retrieveres(1980),retrieveres(754),retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1046),ghuch,retrieveres(667),retrieveres(803),retrieveres(870),retrieveres(1007),retrieveres(1010),retrieveres(1043),retrieveres(1117),retrieveres(645),retrieveres(821),retrieveres(850)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15]},NULL,20),0,0,1);
	queueremoval(666);
	queueremoval(754);
	queueremoval(1046);
	queueremoval(667);
	queueremoval(803);
	queueremoval(870);
	queueremoval(1043);
	queueremoval(1117);
	queueremoval(645);
	queueremoval(821);
	queueremoval(850);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x2478
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(1663),retrieveres(659),retrieveres(1664),retrieveres(736),retrieveres(786),retrieveres(787),retrieveres(1665),retrieveres(839),retrieveres(1666),retrieveres(1131),retrieveres(1667),retrieveres(997),retrieveres(788),retrieveres(1668),retrieveres(863),retrieveres(1090),retrieveres(1109),retrieveres(1114),retrieveres(1147)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[6],transarray[7],transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],transarray[3],transarray[2],transarray[5],transarray[9],transarray[9],transarray[3],transarray[9],transarray[3],transarray[2],NULL,transarray[2]},NULL,20),2,1,1);
	queueremoval(659);
	queueremoval(736);
	queueremoval(786);
	queueremoval(787);
	queueremoval(839);
	queueremoval(1666);
	queueremoval(1131);
	queueremoval(997);
	queueremoval(788);
	queueremoval(863);
	queueremoval(1090);
	queueremoval(1109);
	queueremoval(1114);
	queueremoval(1147);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x4501
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(683),retrieveres(673),retrieveres(1899),retrieveres(1900),retrieveres(752),retrieveres(1078),retrieveres(742),retrieveres(1102),retrieveres(948),retrieveres(865),ghpch,retrieveres(1901),retrieveres(1169),retrieveres(868),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(692),retrieveres(1104),retrieveres(848)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[18],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[17],transarray[15],transarray[15]},NULL,20),0,0,1);
	queueremoval(673);
	queueremoval(742);
	queueremoval(865);
	queueremoval(868);
	queueremoval(848);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x3542
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1851),retrieveres(723),retrieveres(1852),retrieveres(789),retrieveres(766),retrieveres(1853),retrieveres(1854),retrieveres(1855),retrieveres(1856),gcuhh,retrieveres(641),retrieveres(1066),retrieveres(829),retrieveres(944),retrieveres(1001),retrieveres(946),retrieveres(783),retrieveres(814),retrieveres(790)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[16]},NULL,19),0,0,1);
	queueremoval(1851);
	queueremoval(723);
	queueremoval(1852);
	queueremoval(789);
	queueremoval(766);
	queueremoval(1853);
	queueremoval(1854);
	queueremoval(1855);
	queueremoval(1856);
	queueremoval(641);
	queueremoval(1066);
	queueremoval(829);
	queueremoval(944);
	queueremoval(1001);
	queueremoval(946);
	queueremoval(783);
	queueremoval(814);
	queueremoval(790);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3560
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1567),retrieveres(1875),retrieveres(1568),retrieveres(779),retrieveres(759),retrieveres(1569),retrieveres(1570),retrieveres(1571),retrieveres(1876),ghuhh,retrieveres(643),retrieveres(1084),retrieveres(1173),retrieveres(1087),retrieveres(856),retrieveres(936),retrieveres(794),retrieveres(795),retrieveres(796)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11],transarray[9],transarray[6],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[5],transarray[5]},NULL,19),2,1,1);
	queueremoval(1875);
	queueremoval(779);
	queueremoval(759);
	queueremoval(1876);
	queueremoval(643);
	queueremoval(1087);
	queueremoval(856);
	queueremoval(794);
	queueremoval(795);
	queueremoval(796);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x4924
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(1953),retrieveres(913),retrieveres(1954),retrieveres(644),retrieveres(775),retrieveres(1955),retrieveres(988),retrieveres(1071),retrieveres(1956),retrieveres(782),retrieveres(831),retrieveres(734),retrieveres(1957),retrieveres(991),retrieveres(1958),retrieveres(869),retrieveres(858),retrieveres(849)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],transarray[2],transarray[5],transarray[3],transarray[9],transarray[3],transarray[2],NULL,transarray[2]},NULL,19),2,1,1);
	queueremoval(1953);
	queueremoval(913);
	queueremoval(1954);
	queueremoval(644);
	queueremoval(775);
	queueremoval(1955);
	queueremoval(988);
	queueremoval(1071);
	queueremoval(1956);
	queueremoval(782);
	queueremoval(831);
	queueremoval(734);
	queueremoval(1957);
	queueremoval(991);
	queueremoval(1958);
	queueremoval(869);
	queueremoval(858);
	queueremoval(849);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2476
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(1655),retrieveres(646),retrieveres(647),retrieveres(1656),retrieveres(771),retrieveres(785),retrieveres(1657),retrieveres(1658),retrieveres(827),retrieveres(1023),retrieveres(1659),retrieveres(812),retrieveres(1660),retrieveres(1661),retrieveres(834),retrieveres(982),retrieveres(1055),retrieveres(1128)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],NULL,transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],NULL,transarray[6],transarray[3],transarray[9],transarray[9],transarray[3],NULL,transarray[2],NULL},NULL,19),2,1,1);
	queueremoval(1655);
	queueremoval(646);
	queueremoval(647);
	queueremoval(1656);
	queueremoval(771);
	queueremoval(785);
	queueremoval(1657);
	queueremoval(1658);
	queueremoval(827);
	queueremoval(1023);
	queueremoval(1659);
	queueremoval(812);
	queueremoval(1660);
	queueremoval(1661);
	queueremoval(834);
	queueremoval(982);
	queueremoval(1055);
	queueremoval(1128);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x4936
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1970),retrieveres(1896),retrieveres(663),retrieveres(746),retrieveres(952),retrieveres(966),retrieveres(914),gcphc,retrieveres(1971),retrieveres(1048),retrieveres(1145),retrieveres(1050),retrieveres(1972),retrieveres(1973),retrieveres(664),retrieveres(1052),retrieveres(985),retrieveres(1974),retrieveres(923)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[7],transarray[7],transarray[11],transarray[12],transarray[6],transarray[6],transarray[6],transarray[10],transarray[10],transarray[9],transarray[6],transarray[6],transarray[10],transarray[5]},NULL,19),2,1,1);
	queueremoval(1970);
	queueremoval(663);
	queueremoval(746);
	queueremoval(952);
	queueremoval(966);
	queueremoval(914);
	queueremoval(1971);
	queueremoval(1048);
	queueremoval(1145);
	queueremoval(1050);
	queueremoval(1972);
	queueremoval(1973);
	queueremoval(664);
	queueremoval(1052);
	queueremoval(985);
	queueremoval(1974);
	queueremoval(923);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x2489
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1678),retrieveres(1679),retrieveres(764),retrieveres(1123),retrieveres(1680),retrieveres(1681),retrieveres(1159),retrieveres(1182),gcpcc,retrieveres(1604),retrieveres(917),retrieveres(919),retrieveres(1026),retrieveres(1029),retrieveres(1032),retrieveres(678),retrieveres(979),retrieveres(1035),retrieveres(1038)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[14],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[16],transarray[16]},NULL,19),0,0,1);
	queueremoval(1678);
	queueremoval(1679);
	queueremoval(764);
	queueremoval(1123);
	queueremoval(1680);
	queueremoval(1681);
	queueremoval(1159);
	queueremoval(1182);
	queueremoval(917);
	queueremoval(919);
	queueremoval(1026);
	queueremoval(1029);
	queueremoval(1032);
	queueremoval(678);
	queueremoval(979);
	queueremoval(1035);
	queueremoval(1038);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x1052
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(1385),retrieveres(669),retrieveres(1386),retrieveres(1387),retrieveres(717),retrieveres(1154),retrieveres(986),retrieveres(1068),retrieveres(1064),retrieveres(1136),retrieveres(671),retrieveres(1388),retrieveres(1137),retrieveres(989),retrieveres(1184),retrieveres(1162),retrieveres(1389),retrieveres(1390)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],NULL,transarray[5],transarray[6],transarray[3],transarray[9],transarray[2],NULL,transarray[2],NULL},NULL,19),2,1,1);
	queueremoval(1385);
	queueremoval(669);
	queueremoval(1386);
	queueremoval(1387);
	queueremoval(717);
	queueremoval(1154);
	queueremoval(986);
	queueremoval(1068);
	queueremoval(1064);
	queueremoval(1136);
	queueremoval(671);
	queueremoval(1388);
	queueremoval(1137);
	queueremoval(989);
	queueremoval(1184);
	queueremoval(1162);
	queueremoval(1389);
	queueremoval(1390);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1979
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(677),retrieveres(1595),retrieveres(1596),retrieveres(735),retrieveres(1074),retrieveres(1181),retrieveres(965),retrieveres(808),retrieveres(1597),retrieveres(1598),retrieveres(688),retrieveres(996),retrieveres(1100),retrieveres(1096),retrieveres(810),retrieveres(1599),retrieveres(1600),retrieveres(1146)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL,transarray[7],transarray[3],transarray[9],transarray[9],transarray[3],transarray[3],transarray[7],transarray[6],transarray[5],transarray[9],transarray[9],transarray[3],transarray[3],transarray[1],transarray[7],transarray[2]},NULL,19),2,1,1);
	queueremoval(735);
	queueremoval(808);
	queueremoval(1598);
	queueremoval(810);
	queueremoval(1146);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4472
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(1523),retrieveres(807),retrieveres(656),retrieveres(1524),retrieveres(774),retrieveres(1156),retrieveres(1525),retrieveres(1526),retrieveres(828),retrieveres(853),retrieveres(1527),retrieveres(813),retrieveres(1528),retrieveres(836),retrieveres(857),retrieveres(867),retrieveres(843)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],NULL,transarray[6],transarray[3],transarray[9],transarray[3],NULL,transarray[2],NULL},NULL,18),2,1,1);
	queueremoval(656);
	queueremoval(774);
	queueremoval(828);
	queueremoval(853);
	queueremoval(813);
	queueremoval(836);
	queueremoval(857);
	queueremoval(867);
	queueremoval(843);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4483
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(662),retrieveres(1894),retrieveres(691),retrieveres(768),retrieveres(1124),retrieveres(1183),retrieveres(963),gcpch,retrieveres(1895),retrieveres(1067),retrieveres(830),retrieveres(1927),retrieveres(1928),retrieveres(1929),retrieveres(685),retrieveres(1107),retrieveres(1930),retrieveres(911)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[18],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[17],transarray[15],transarray[19],transarray[16]},NULL,18),0,0,1);
	queueremoval(662);
	queueremoval(691);
	queueremoval(768);
	queueremoval(1124);
	queueremoval(1183);
	queueremoval(963);
	queueremoval(1067);
	queueremoval(830);
	queueremoval(1927);
	queueremoval(1928);
	queueremoval(1929);
	queueremoval(685);
	queueremoval(1107);
	queueremoval(1930);
	queueremoval(911);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x3543
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1557),retrieveres(780),retrieveres(1558),retrieveres(777),retrieveres(745),retrieveres(1857),retrieveres(1858),retrieveres(1859),retrieveres(1860),gcuhh,retrieveres(1047),retrieveres(1142),retrieveres(1049),retrieveres(852),retrieveres(930),retrieveres(791),retrieveres(816),retrieveres(792)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[1],transarray[7],transarray[7],transarray[11],transarray[6],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[6],transarray[5]},NULL,18),2,1,1);
	queueremoval(780);
	queueremoval(777);
	queueremoval(745);
	queueremoval(1857);
	queueremoval(1858);
	queueremoval(1859);
	queueremoval(1860);
	queueremoval(1047);
	queueremoval(1142);
	queueremoval(1049);
	queueremoval(852);
	queueremoval(930);
	queueremoval(791);
	queueremoval(816);
	queueremoval(792);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x1084
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1462),retrieveres(1463),retrieveres(1464),retrieveres(748),retrieveres(1075),retrieveres(1465),retrieveres(1466),retrieveres(1138),retrieveres(1099),ghphh,retrieveres(1467),retrieveres(1165),retrieveres(1185),retrieveres(931),retrieveres(1002),retrieveres(933),retrieveres(687),retrieveres(1103)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15]},NULL,18),0,0,1);
	queueremoval(1462);
	queueremoval(1463);
	queueremoval(1464);
	queueremoval(748);
	queueremoval(1075);
	queueremoval(1465);
	queueremoval(1466);
	queueremoval(1138);
	queueremoval(1099);
	queueremoval(1467);
	queueremoval(1165);
	queueremoval(1185);
	queueremoval(931);
	queueremoval(1002);
	queueremoval(933);
	queueremoval(687);
	queueremoval(1103);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5434
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1993),retrieveres(1969),retrieveres(1994),retrieveres(769),retrieveres(1995),retrieveres(1996),retrieveres(1997),gcuch,retrieveres(665),retrieveres(800),retrieveres(832),retrieveres(1028),retrieveres(1031),retrieveres(1034),retrieveres(928),retrieveres(815),retrieveres(1037)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[16]},NULL,17),0,0,1);
	queueremoval(1993);
	queueremoval(1994);
	queueremoval(769);
	queueremoval(1995);
	queueremoval(1996);
	queueremoval(1997);
	queueremoval(665);
	queueremoval(800);
	queueremoval(832);
	queueremoval(1028);
	queueremoval(1031);
	queueremoval(1034);
	queueremoval(928);
	queueremoval(815);
	queueremoval(1037);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x3059
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1759),retrieveres(1760),retrieveres(765),retrieveres(1761),retrieveres(1762),retrieveres(1763),gcucc,retrieveres(680),retrieveres(918),retrieveres(920),retrieveres(1027),retrieveres(1030),retrieveres(1033),retrieveres(927),retrieveres(981),retrieveres(1036),retrieveres(1040)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[10],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[16],transarray[16]},NULL,17),0,0,1);
	queueremoval(1759);
	queueremoval(1760);
	queueremoval(765);
	queueremoval(1761);
	queueremoval(1762);
	queueremoval(1763);
	queueremoval(680);
	queueremoval(918);
	queueremoval(920);
	queueremoval(1027);
	queueremoval(1030);
	queueremoval(1033);
	queueremoval(927);
	queueremoval(981);
	queueremoval(1036);
	queueremoval(1040);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x272
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(695),retrieveres(715),fch,retrieveres(1293),retrieveres(1232),retrieveres(1233),retrieveres(1234),retrieveres(1235),retrieveres(1236),retrieveres(1237),retrieveres(1238),retrieveres(1239),retrieveres(1240),retrieveres(1241),retrieveres(1242),retrieveres(1243),retrieveres(1294)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(695);
	queueremoval(715);
	queueremoval(1293);
	queueremoval(1294);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1054
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(1391),retrieveres(1392),retrieveres(875),retrieveres(719),retrieveres(1072),retrieveres(1177),retrieveres(964),retrieveres(992),retrieveres(993),retrieveres(698),retrieveres(995),retrieveres(1094),retrieveres(1062),retrieveres(1059),retrieveres(1393),retrieveres(1394)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[6],transarray[5],transarray[9],transarray[9],transarray[9],transarray[3],transarray[3],transarray[2],transarray[5],transarray[9],transarray[3],NULL,transarray[2],transarray[1],transarray[7]},NULL,17),2,1,1);
	queueremoval(1391);
	queueremoval(1392);
	queueremoval(875);
	queueremoval(719);
	queueremoval(1072);
	queueremoval(1177);
	queueremoval(964);
	queueremoval(992);
	queueremoval(993);
	queueremoval(698);
	queueremoval(995);
	queueremoval(1094);
	queueremoval(1062);
	queueremoval(1059);
	queueremoval(1393);
	queueremoval(1394);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x134
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(713),retrieveres(1217),retrieveres(1218),retrieveres(1219),retrieveres(1220),retrieveres(1221),retrieveres(724),retrieveres(1222),retrieveres(1223),retrieveres(1224),retrieveres(1225),retrieveres(1226),retrieveres(1227),retrieveres(1228),retrieveres(1229),retrieveres(1230)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(713);
	queueremoval(1222);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x411
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(714),retrieveres(1217),retrieveres(1218),retrieveres(1219),retrieveres(1220),retrieveres(1221),retrieveres(724),retrieveres(1316),retrieveres(1223),retrieveres(1224),retrieveres(1225),retrieveres(1226),retrieveres(1227),retrieveres(1228),retrieveres(1229),retrieveres(1230)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(714);
	queueremoval(1217);
	queueremoval(1218);
	queueremoval(1219);
	queueremoval(1220);
	queueremoval(1221);
	queueremoval(724);
	queueremoval(1316);
	queueremoval(1223);
	queueremoval(1224);
	queueremoval(1225);
	queueremoval(1226);
	queueremoval(1227);
	queueremoval(1228);
	queueremoval(1229);
	queueremoval(1230);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x289
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(725),fhh,retrieveres(1253),retrieveres(1254),retrieveres(1255),retrieveres(1256),retrieveres(1257),retrieveres(1258),retrieveres(1259),retrieveres(1260),retrieveres(1261),retrieveres(1262),retrieveres(1263),retrieveres(1264),retrieveres(1265),retrieveres(1266)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(725);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x579
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(726),fhc,retrieveres(1327),retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332),retrieveres(1333),retrieveres(1334),retrieveres(1335),retrieveres(1336),retrieveres(1337),retrieveres(1338),retrieveres(1339),retrieveres(1373)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(726);
	queueremoval(1373);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x5435
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1998),retrieveres(1931),retrieveres(1999),retrieveres(747),retrieveres(2000),retrieveres(2001),retrieveres(2002),gcuhc,retrieveres(801),retrieveres(802),retrieveres(1051),retrieveres(855),retrieveres(958),retrieveres(1135),retrieveres(817),retrieveres(823),retrieveres(960)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[2],transarray[7],transarray[7],transarray[7],transarray[11],transarray[6],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[6],transarray[6],transarray[5]},NULL,17),2,1,1);
	queueremoval(1998);
	queueremoval(1999);
	queueremoval(747);
	queueremoval(2000);
	queueremoval(2001);
	queueremoval(2002);
	queueremoval(801);
	queueremoval(802);
	queueremoval(1051);
	queueremoval(855);
	queueremoval(958);
	queueremoval(1135);
	queueremoval(817);
	queueremoval(823);
	queueremoval(960);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x4005
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(1384),retrieveres(1889),retrieveres(1890),retrieveres(767),retrieveres(873),retrieveres(907),retrieveres(950),retrieveres(961),retrieveres(908),retrieveres(1143),retrieveres(871),retrieveres(909),retrieveres(1168),retrieveres(1174),retrieveres(1891),retrieveres(1892)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[5],transarray[6],transarray[9],transarray[3],transarray[9],transarray[9],transarray[3],transarray[9],NULL,transarray[3],transarray[9],transarray[2],NULL,transarray[2],NULL},NULL,17),2,1,1);
	queueremoval(1889);
	queueremoval(1890);
	queueremoval(767);
	queueremoval(873);
	queueremoval(907);
	queueremoval(950);
	queueremoval(961);
	queueremoval(908);
	queueremoval(1143);
	queueremoval(871);
	queueremoval(909);
	queueremoval(1168);
	queueremoval(1174);
	queueremoval(1891);
	queueremoval(1892);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x562
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1356),fcc,retrieveres(1357),retrieveres(1318),retrieveres(1358),retrieveres(1359),retrieveres(1360),retrieveres(1361),retrieveres(1362),retrieveres(1363),retrieveres(1319),retrieveres(1320),retrieveres(1364),retrieveres(1365),retrieveres(1366),retrieveres(1367),retrieveres(1368)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1356);
	queueremoval(1357);
	queueremoval(1358);
	queueremoval(1359);
	queueremoval(1360);
	queueremoval(1361);
	queueremoval(1362);
	queueremoval(1363);
	queueremoval(1364);
	queueremoval(1365);
	queueremoval(1366);
	queueremoval(1367);
	queueremoval(1368);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1058
	pushlhs(arraytranspose(t2_0,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(701),retrieveres(1406),retrieveres(1407),retrieveres(1408),retrieveres(1409),retrieveres(1410),retrieveres(727),retrieveres(1411),retrieveres(1412),retrieveres(1413),retrieveres(1414),retrieveres(1415),retrieveres(1416),retrieveres(1417),retrieveres(1418),retrieveres(1419)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1408);
	queueremoval(1409);
	queueremoval(1410);
	queueremoval(1413);
	queueremoval(1414);
	queueremoval(1415);
	queueremoval(1416);
	queueremoval(1417);
	queueremoval(1418);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1059
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(702),retrieveres(1420),retrieveres(1421),retrieveres(1422),retrieveres(1423),retrieveres(1424),retrieveres(738),retrieveres(1425),retrieveres(1426),retrieveres(1427),retrieveres(1428),retrieveres(1429),retrieveres(1430),retrieveres(1431),retrieveres(1432),retrieveres(1433)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1422);
	queueremoval(1423);
	queueremoval(1424);
	queueremoval(1427);
	queueremoval(1428);
	queueremoval(1429);
	queueremoval(1430);
	queueremoval(1431);
	queueremoval(1432);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1086
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478),retrieveres(1479),retrieveres(1480),retrieveres(1481),retrieveres(1482),retrieveres(1483),retrieveres(1484),retrieveres(1485),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1475);
	queueremoval(1476);
	queueremoval(1477);
	queueremoval(1478);
	queueremoval(1479);
	queueremoval(1480);
	queueremoval(1483);
	queueremoval(1484);
	queueremoval(1485);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1091
	leftlookupandpush(732,t2_0,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(730),fhh,retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),retrieveres(1497),retrieveres(1498),retrieveres(1499),retrieveres(1500),retrieveres(1501),retrieveres(1502),retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1506)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1495);
	queueremoval(1496);
	queueremoval(1497);
	queueremoval(1498);
	queueremoval(1499);
	queueremoval(1500);
	queueremoval(1503);
	queueremoval(1504);
	queueremoval(1505);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2479
	leftlookupandpush(1840,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(699),retrieveres(1395),retrieveres(1396),retrieveres(1669),retrieveres(1670),retrieveres(1671),retrieveres(756),retrieveres(1397),retrieveres(1398),retrieveres(1672),retrieveres(1673),retrieveres(1674),retrieveres(1675),retrieveres(1676),retrieveres(1677),retrieveres(1399)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1669);
	queueremoval(1670);
	queueremoval(1671);
	queueremoval(1672);
	queueremoval(1673);
	queueremoval(1674);
	queueremoval(1675);
	queueremoval(1676);
	queueremoval(1677);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3061
	pushlhs(t2_15,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),fcc,retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1769),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1609),retrieveres(1610),retrieveres(1773),retrieveres(1774),retrieveres(1775),retrieveres(1776),retrieveres(1777)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1769);
	queueremoval(1770);
	queueremoval(1771);
	queueremoval(1772);
	queueremoval(1773);
	queueremoval(1774);
	queueremoval(1775);
	queueremoval(1776);
	queueremoval(1777);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3068
	leftlookupandpush(1822,t2_15,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763),fcc,retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1785),retrieveres(1786),retrieveres(1787),retrieveres(1788),retrieveres(1619),retrieveres(1620),retrieveres(1789),retrieveres(1790),retrieveres(1791),retrieveres(1792),retrieveres(1793)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(1785);
	queueremoval(1786);
	queueremoval(1787);
	queueremoval(1788);
	queueremoval(1789);
	queueremoval(1790);
	queueremoval(1791);
	queueremoval(1792);
	queueremoval(1793);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x5436
	pushlhs(t2_15,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),retrieveres(720),fch,retrieveres(1445),retrieveres(1446),retrieveres(2003),retrieveres(2004),retrieveres(2005),retrieveres(2006),retrieveres(2007),retrieveres(2008),retrieveres(1447),retrieveres(1448),retrieveres(2009),retrieveres(2010),retrieveres(2011),retrieveres(1449)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(2003);
	queueremoval(2004);
	queueremoval(2005);
	queueremoval(2006);
	queueremoval(2007);
	queueremoval(2008);
	queueremoval(2009);
	queueremoval(2010);
	queueremoval(2011);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x410
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(696),retrieveres(1310),retrieveres(1311),retrieveres(1209),retrieveres(1210),retrieveres(1312),retrieveres(1211),retrieveres(1212),retrieveres(1213),retrieveres(1214),retrieveres(1215),retrieveres(1313),retrieveres(1314),retrieveres(1216),retrieveres(1315)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(696);
	queueremoval(1310);
	queueremoval(1311);
	queueremoval(1312);
	queueremoval(1313);
	queueremoval(1314);
	queueremoval(1315);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x561
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(716),retrieveres(1283),retrieveres(1284),retrieveres(1285),retrieveres(1286),retrieveres(1351),retrieveres(1352),retrieveres(1288),retrieveres(1289),retrieveres(1290),retrieveres(1291),retrieveres(1353),retrieveres(1354),retrieveres(1292),retrieveres(1355)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(716);
	queueremoval(1351);
	queueremoval(1352);
	queueremoval(1353);
	queueremoval(1354);
	queueremoval(1355);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3060
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1764),retrieveres(1765),retrieveres(744),retrieveres(1766),retrieveres(1767),retrieveres(1768),gcucc,retrieveres(901),retrieveres(956),retrieveres(902),retrieveres(1025),retrieveres(957),retrieveres(1133),retrieveres(903),retrieveres(904),retrieveres(959)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],transarray[7],transarray[1],transarray[7],transarray[11],transarray[6],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[6],transarray[6],transarray[5]},NULL,16),2,1,1);
	queueremoval(1764);
	queueremoval(1765);
	queueremoval(744);
	queueremoval(1766);
	queueremoval(1767);
	queueremoval(1768);
	queueremoval(901);
	queueremoval(956);
	queueremoval(902);
	queueremoval(1025);
	queueremoval(957);
	queueremoval(1133);
	queueremoval(903);
	queueremoval(904);
	queueremoval(959);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x1085
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1468),retrieveres(1469),retrieveres(755),retrieveres(1079),retrieveres(1470),retrieveres(1471),retrieveres(967),retrieveres(1095),ghphh,retrieveres(1472),retrieveres(1083),retrieveres(1171),retrieveres(1086),retrieveres(935),retrieveres(1060),retrieveres(937)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL,transarray[7],transarray[1],transarray[7],NULL,transarray[2],transarray[11],transarray[9],transarray[6],transarray[6],transarray[6],transarray[5],transarray[5],transarray[5]},NULL,16),2,1,1);
	queueremoval(1468);
	queueremoval(1469);
	queueremoval(755);
	queueremoval(1079);
	queueremoval(1470);
	queueremoval(1471);
	queueremoval(967);
	queueremoval(1095);
	queueremoval(1472);
	queueremoval(1083);
	queueremoval(1171);
	queueremoval(1086);
	queueremoval(935);
	queueremoval(1060);
	queueremoval(937);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1526
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(707),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(1543),retrieveres(1544),retrieveres(1545),retrieveres(1546),retrieveres(1547),retrieveres(1548),retrieveres(1549),retrieveres(1550),retrieveres(1551),retrieveres(1552)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(1543);
	queueremoval(1546);
	queueremoval(1547);
	queueremoval(1548);
	queueremoval(1549);
	queueremoval(1550);
	queueremoval(1551);
	queueremoval(1552);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4042
	leftlookupandpush(2074,t2_0,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1910),retrieveres(1911),retrieveres(1912),retrieveres(1913),retrieveres(1646),retrieveres(1647),retrieveres(1914),retrieveres(1915),retrieveres(1916),retrieveres(1917)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(1910);
	queueremoval(1911);
	queueremoval(1912);
	queueremoval(1913);
	queueremoval(1914);
	queueremoval(1915);
	queueremoval(1916);
	queueremoval(1917);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2009
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1624),retrieveres(1625),retrieveres(749),retrieveres(1076),retrieveres(1626),retrieveres(1627),retrieveres(1140),retrieveres(1101),ghpcc,retrieveres(1628),retrieveres(973),retrieveres(1005),retrieveres(1008),retrieveres(690),retrieveres(970),retrieveres(1011)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[14],transarray[15],transarray[16],transarray[16],transarray[17],transarray[15],transarray[16]},NULL,16),0,0,1);
	queueremoval(1624);
	queueremoval(1625);
	queueremoval(749);
	queueremoval(1076);
	queueremoval(1626);
	queueremoval(1627);
	queueremoval(1140);
	queueremoval(1101);
	queueremoval(1628);
	queueremoval(973);
	queueremoval(1005);
	queueremoval(1008);
	queueremoval(690);
	queueremoval(970);
	queueremoval(1011);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x150
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),fhh,retrieveres(1253),retrieveres(1254),retrieveres(1255),retrieveres(1256),retrieveres(1257),retrieveres(1258),retrieveres(1259),retrieveres(1260),retrieveres(1261),retrieveres(1262),retrieveres(1263),retrieveres(1264),retrieveres(1265),retrieveres(1266)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(694);
	queueremoval(1253);
	queueremoval(1254);
	queueremoval(1255);
	queueremoval(1256);
	queueremoval(1257);
	queueremoval(1258);
	queueremoval(1259);
	queueremoval(1260);
	queueremoval(1261);
	queueremoval(1262);
	queueremoval(1263);
	queueremoval(1264);
	queueremoval(1265);
	queueremoval(1266);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x135
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(693),fch,retrieveres(1231),retrieveres(1232),retrieveres(1233),retrieveres(1234),retrieveres(1235),retrieveres(1236),retrieveres(1237),retrieveres(1238),retrieveres(1239),retrieveres(1240),retrieveres(1241),retrieveres(1242),retrieveres(1243)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL},NULL,15),0,1,1);
	queueremoval(693);
	queueremoval(1231);
	queueremoval(1232);
	queueremoval(1233);
	queueremoval(1234);
	queueremoval(1235);
	queueremoval(1236);
	queueremoval(1237);
	queueremoval(1238);
	queueremoval(1239);
	queueremoval(1240);
	queueremoval(1241);
	queueremoval(1242);
	queueremoval(1243);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x2010
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1629),retrieveres(1630),retrieveres(757),retrieveres(1080),retrieveres(1631),retrieveres(1632),retrieveres(969),retrieveres(1097),ghpcc,retrieveres(1633),retrieveres(953),retrieveres(976),retrieveres(1014),retrieveres(1017),retrieveres(1020)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL,transarray[7],transarray[1],transarray[7],NULL,transarray[2],transarray[11],transarray[19],transarray[6],transarray[6],transarray[5],transarray[6],transarray[5]},NULL,15),2,1,1);
	queueremoval(1629);
	queueremoval(1630);
	queueremoval(757);
	queueremoval(1080);
	queueremoval(1631);
	queueremoval(1632);
	queueremoval(969);
	queueremoval(1097);
	queueremoval(1633);
	queueremoval(953);
	queueremoval(976);
	queueremoval(1014);
	queueremoval(1017);
	queueremoval(1020);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x4034
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(683),retrieveres(1899),retrieveres(1900),retrieveres(752),retrieveres(1078),retrieveres(1102),retrieveres(948),ghpch,retrieveres(1901),retrieveres(1169),retrieveres(1902),retrieveres(1903),retrieveres(1904),retrieveres(692),retrieveres(1104)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[18],transarray[15],transarray[19],transarray[19],transarray[19],transarray[17],transarray[15]},NULL,15),0,0,1);
	queueremoval(683);
	queueremoval(1899);
	queueremoval(1900);
	queueremoval(752);
	queueremoval(1078);
	queueremoval(1102);
	queueremoval(948);
	queueremoval(1901);
	queueremoval(1169);
	queueremoval(1902);
	queueremoval(1903);
	queueremoval(1904);
	queueremoval(692);
	queueremoval(1104);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x429
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),fhc,retrieveres(1327),retrieveres(1328),retrieveres(1329),retrieveres(1330),retrieveres(1331),retrieveres(1332),retrieveres(1333),retrieveres(1334),retrieveres(1335),retrieveres(1336),retrieveres(1337),retrieveres(1338),retrieveres(1339)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],NULL,NULL,NULL},NULL,15),0,1,1);
	queueremoval(697);
	queueremoval(1327);
	queueremoval(1328);
	queueremoval(1329);
	queueremoval(1330);
	queueremoval(1331);
	queueremoval(1332);
	queueremoval(1333);
	queueremoval(1334);
	queueremoval(1335);
	queueremoval(1336);
	queueremoval(1337);
	queueremoval(1338);
	queueremoval(1339);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x4008
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(677),retrieveres(1595),retrieveres(1596),retrieveres(1074),retrieveres(1181),retrieveres(965),retrieveres(1597),retrieveres(688),retrieveres(996),retrieveres(1100),retrieveres(1096),retrieveres(1599),retrieveres(1600)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL,transarray[7],transarray[9],transarray[9],transarray[3],transarray[7],transarray[5],transarray[9],transarray[9],transarray[3],transarray[1],transarray[7]},NULL,14),2,1,1);
	queueremoval(677);
	queueremoval(1595);
	queueremoval(1596);
	queueremoval(1074);
	queueremoval(1181);
	queueremoval(965);
	queueremoval(1597);
	queueremoval(688);
	queueremoval(996);
	queueremoval(1100);
	queueremoval(1096);
	queueremoval(1599);
	queueremoval(1600);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4035
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(684),retrieveres(1905),retrieveres(760),retrieveres(1082),retrieveres(1098),retrieveres(910),ghphc,retrieveres(1906),retrieveres(1085),retrieveres(1175),retrieveres(1907),retrieveres(1908),retrieveres(1054),retrieveres(1909)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],transarray[7],transarray[7],transarray[7],transarray[11],transarray[12],transarray[6],transarray[6],transarray[10],transarray[10],transarray[6],transarray[10]},NULL,14),2,1,1);
	queueremoval(684);
	queueremoval(1905);
	queueremoval(760);
	queueremoval(1082);
	queueremoval(1098);
	queueremoval(910);
	queueremoval(1906);
	queueremoval(1085);
	queueremoval(1175);
	queueremoval(1907);
	queueremoval(1908);
	queueremoval(1054);
	queueremoval(1909);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x133
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(1207),retrieveres(1208),retrieveres(1209),retrieveres(1210),retrieveres(1211),retrieveres(1212),retrieveres(1213),retrieveres(1214),retrieveres(1215),retrieveres(1216)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(1207);
	queueremoval(1208);
	queueremoval(1209);
	queueremoval(1210);
	queueremoval(1211);
	queueremoval(1212);
	queueremoval(1213);
	queueremoval(1214);
	queueremoval(1215);
	queueremoval(1216);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x271
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(1283),retrieveres(1284),retrieveres(1285),retrieveres(1286),retrieveres(1287),retrieveres(1288),retrieveres(1289),retrieveres(1290),retrieveres(1291),retrieveres(1292)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(1283);
	queueremoval(1284);
	queueremoval(1285);
	queueremoval(1286);
	queueremoval(1287);
	queueremoval(1288);
	queueremoval(1289);
	queueremoval(1290);
	queueremoval(1291);
	queueremoval(1292);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3051
	leftlookupandpush(2075,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1735),retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(1740),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(1741);
	queueremoval(1742);
	queueremoval(1743);
	queueremoval(1744);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3052
	pushlhs(t2_15,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1534),retrieveres(1535),retrieveres(1745),retrieveres(1746),retrieveres(1536),retrieveres(1537),retrieveres(1747),retrieveres(1748),retrieveres(1749),retrieveres(1750)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(1747);
	queueremoval(1748);
	queueremoval(1749);
	queueremoval(1750);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4487
	leftlookupandpush(1828,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),retrieveres(798),gpchu,retrieveres(225),retrieveres(1937),retrieveres(562),retrieveres(1938),retrieveres(1108),retrieveres(1939),retrieveres(1940)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[18],transarray[19],transarray[19],transarray[19],transarray[18],transarray[19],transarray[19]},NULL,10),1,0,1);
	queueremoval(798);
	queueremoval(1937);
	queueremoval(562);
	queueremoval(1938);
	queueremoval(1108);
	queueremoval(1939);
	queueremoval(1940);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4486
	leftlookupandpush(1829,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),retrieveres(797),gapchu,retrieveres(876),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(912),retrieveres(1935),retrieveres(1936)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,10),1,1,1);
	queueremoval(797);
	queueremoval(1932);
	queueremoval(1933);
	queueremoval(1934);
	queueremoval(912);
	queueremoval(1935);
	queueremoval(1936);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1094
	leftlookupandpush(1986,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),retrieveres(861),gphph,retrieveres(181),retrieveres(182),retrieveres(183),retrieveres(73),retrieveres(184),retrieveres(1509)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(182);
	queueremoval(183);
	queueremoval(184);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4940
	leftlookupandpush(1824,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(168),retrieveres(915),gcphu,retrieveres(226),retrieveres(587),retrieveres(588),retrieveres(822),retrieveres(589),retrieveres(1975)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(915);
	queueremoval(587);
	queueremoval(588);
	queueremoval(822);
	queueremoval(589);
	queueremoval(1975);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1521
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(1529),retrieveres(1530),retrieveres(1073),retrieveres(1179),retrieveres(1531),retrieveres(1532),retrieveres(778),retrieveres(1533)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[5],transarray[9],transarray[9],transarray[3],transarray[3],transarray[5],transarray[3]},NULL,9),2,1,1);
	queueremoval(1529);
	queueremoval(1530);
	queueremoval(1073);
	queueremoval(1179);
	queueremoval(1531);
	queueremoval(1532);
	queueremoval(778);
	queueremoval(1533);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2492
	leftlookupandpush(2098,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(886),gapccu,retrieveres(1611),retrieveres(1682),retrieveres(1683),retrieveres(1684),retrieveres(898),retrieveres(1685),retrieveres(1686)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(1682);
	queueremoval(1683);
	queueremoval(1684);
	queueremoval(898);
	queueremoval(1685);
	queueremoval(1686);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2493
	leftlookupandpush(2097,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(354),gpccu,retrieveres(282),retrieveres(1687),retrieveres(1688),retrieveres(1689),retrieveres(980),retrieveres(1690),retrieveres(1691)},(double []) {-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[19],transarray[19],transarray[19],transarray[18],transarray[19],transarray[19]},NULL,9),1,0,1);
	queueremoval(1687);
	queueremoval(1688);
	queueremoval(1689);
	queueremoval(980);
	queueremoval(1690);
	queueremoval(1691);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x1068
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1125),retrieveres(1436),retrieveres(1437),retrieveres(860),retrieveres(998),retrieveres(1438),retrieveres(1439),retrieveres(1440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL,transarray[7],NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(1437);
	queueremoval(1438);
	queueremoval(1439);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3558
	pushlhs(t2_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(851),retrieveres(1461),retrieveres(994),retrieveres(1866),retrieveres(1867),retrieveres(1868),retrieveres(1564),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[16]},NULL,9),1,1,1);
	queueremoval(1866);
	queueremoval(1867);
	queueremoval(1868);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1519
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(1523),retrieveres(807),retrieveres(1524),retrieveres(1156),retrieveres(1525),retrieveres(1526),retrieveres(1527),retrieveres(1528)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[6],transarray[3],transarray[9],transarray[9],transarray[6],transarray[9]},NULL,9),2,1,1);
	queueremoval(1523);
	queueremoval(807);
	queueremoval(1524);
	queueremoval(1156);
	queueremoval(1525);
	queueremoval(1526);
	queueremoval(1527);
	queueremoval(1528);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1551
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1567),retrieveres(1568),retrieveres(1569),retrieveres(1570),retrieveres(1571),ghuhh,retrieveres(1084),retrieveres(1173),retrieveres(936)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11],transarray[6],transarray[6],transarray[5]},NULL,9),2,1,1);
	queueremoval(1567);
	queueremoval(1568);
	queueremoval(1569);
	queueremoval(1570);
	queueremoval(1571);
	queueremoval(1084);
	queueremoval(1173);
	queueremoval(936);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4953
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1978),retrieveres(1979),retrieveres(1980),retrieveres(1981),retrieveres(1982),retrieveres(1983),ghuch,retrieveres(1007),retrieveres(1010)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[16],transarray[16]},NULL,9),0,0,1);
	queueremoval(1978);
	queueremoval(1979);
	queueremoval(1980);
	queueremoval(1981);
	queueremoval(1982);
	queueremoval(1983);
	queueremoval(1007);
	queueremoval(1010);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2011
	pushlhs(t2_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(709),retrieveres(722),fhc,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2509
	pushlhs(t2_5,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(709),retrieveres(722),fhc,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x3082
	pushlhs(t2_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(709),retrieveres(722),fhc,retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	queueremoval(709);
	queueremoval(722);
	queueremoval(1634);
	queueremoval(1635);
	queueremoval(1636);
	queueremoval(1637);
	queueremoval(1638);
	queueremoval(1639);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3054
	pushlhs(arraytranspose(t2_13,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(712),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(728),retrieveres(1755),retrieveres(1756)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3537
	pushlhs(arraytranspose(t2_1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(712),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(728),retrieveres(1755),retrieveres(1756)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5429
	pushlhs(arraytranspose(t2_5,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(712),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(728),retrieveres(1755),retrieveres(1756)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),0,1,1);
	queueremoval(728);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3055
	leftlookupandpush(2112,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(707),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(741),retrieveres(1544),retrieveres(1545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3538
	leftlookupandpush(2113,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(707),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(741),retrieveres(1544),retrieveres(1545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5430
	pushlhs(t2_6,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(707),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(741),retrieveres(1544),retrieveres(1545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),0,1,1);
	queueremoval(741);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2017
	pushlhs(t2_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(731),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2516
	pushlhs(t2_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(731),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x3090
	pushlhs(t2_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(731),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x4510
	pushlhs(arraytranspose(t2_1,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(731),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4961
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(731),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x5460
	pushlhs(arraytranspose(t2_3,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(731),fhc,retrieveres(1642),retrieveres(1643),retrieveres(1644),retrieveres(1645),retrieveres(1646),retrieveres(1647)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,9),0,1,1);
	queueremoval(710);
	queueremoval(731);
	queueremoval(1642);
	queueremoval(1643);
	queueremoval(1644);
	queueremoval(1645);
	queueremoval(1646);
	queueremoval(1647);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x1090
	leftlookupandpush(1574,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119),retrieveres(72),ghphp,retrieveres(120),retrieveres(121),retrieveres(122),retrieveres(229),retrieveres(123)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],NULL,NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(121);
	queueremoval(122);
	queueremoval(123);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4928
	pushlhs(t2_7,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(700),retrieveres(1400),retrieveres(1401),retrieveres(753),retrieveres(1402),retrieveres(1403),retrieveres(1404)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	queueremoval(753);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1095
	leftlookupandpush(1940,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1510),gaphhp,retrieveres(940),retrieveres(1511),retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1510);
	queueremoval(940);
	queueremoval(1511);
	queueremoval(1512);
	queueremoval(1513);
	queueremoval(1514);
	queueremoval(1515);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,fcp,retrieveres(1190),retrieveres(1191),retrieveres(1192),retrieveres(1193),retrieveres(1194),retrieveres(1195),retrieveres(1196)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,0,1);
	queueremoval(1190);
	queueremoval(1191);
	queueremoval(1192);
	queueremoval(1193);
	queueremoval(1194);
	queueremoval(1195);
	queueremoval(1196);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x27
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,fhp,retrieveres(1200),retrieveres(1201),retrieveres(1202),retrieveres(1203),retrieveres(1204),retrieveres(1205),retrieveres(1206)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,9),1,0,1);
	queueremoval(1200);
	queueremoval(1201);
	queueremoval(1202);
	queueremoval(1203);
	queueremoval(1204);
	queueremoval(1205);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x1104
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1053),retrieveres(841),retrieveres(1518),retrieveres(942),retrieveres(1519),retrieveres(1520),retrieveres(1521),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[16]},NULL,8),1,1,1);
	queueremoval(1519);
	queueremoval(1520);
	queueremoval(1521);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1541
	leftlookupandpush(774,t2_5,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(718),fch,retrieveres(1452),retrieveres(1453),retrieveres(1454),retrieveres(1455),retrieveres(1456)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3551
	leftlookupandpush(776,t2_7,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),retrieveres(718),fch,retrieveres(1452),retrieveres(1453),retrieveres(1454),retrieveres(1455),retrieveres(1456)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	queueremoval(718);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x1557
	leftlookupandpush(2121,t2_1,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(730),fhh,retrieveres(1493),retrieveres(1494),retrieveres(1501),retrieveres(1502),retrieveres(1506)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3566
	leftlookupandpush(2123,t2_3,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(730),fhh,retrieveres(1493),retrieveres(1494),retrieveres(1501),retrieveres(1502),retrieveres(1506)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	queueremoval(706);
	queueremoval(730);
	queueremoval(1493);
	queueremoval(1494);
	queueremoval(1501);
	queueremoval(1502);
	queueremoval(1506);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x1996
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),fcc,retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1609),retrieveres(1610)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2491
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),fcc,retrieveres(1605),retrieveres(1606),retrieveres(1607),retrieveres(1608),retrieveres(1609),retrieveres(1610)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	queueremoval(743);
	queueremoval(1605);
	queueremoval(1606);
	queueremoval(1607);
	queueremoval(1608);
	queueremoval(1609);
	queueremoval(1610);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x1522
	leftlookupandpush(759,t2_3,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(699),retrieveres(1395),retrieveres(1396),retrieveres(756),retrieveres(1397),retrieveres(1398),retrieveres(1399)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4475
	leftlookupandpush(761,t2_7,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(699),retrieveres(1395),retrieveres(1396),retrieveres(756),retrieveres(1397),retrieveres(1398),retrieveres(1399)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	queueremoval(756);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1984
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(702),retrieveres(1420),retrieveres(1421),retrieveres(738),retrieveres(1425),retrieveres(1426),retrieveres(1433)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4013
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(702),retrieveres(1420),retrieveres(1421),retrieveres(738),retrieveres(1425),retrieveres(1426),retrieveres(1433)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4931
	pushlhs(t2_6,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(702),retrieveres(1420),retrieveres(1421),retrieveres(738),retrieveres(1425),retrieveres(1426),retrieveres(1433)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	queueremoval(702);
	queueremoval(1420);
	queueremoval(1421);
	queueremoval(738);
	queueremoval(1425);
	queueremoval(1426);
	queueremoval(1433);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4930
	leftlookupandpush(729,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(712),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(1755),retrieveres(1756)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	queueremoval(712);
	queueremoval(1751);
	queueremoval(1752);
	queueremoval(1753);
	queueremoval(1754);
	queueremoval(1755);
	queueremoval(1756);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1525
	leftlookupandpush(2116,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(701),retrieveres(1406),retrieveres(1407),retrieveres(727),retrieveres(1411),retrieveres(1412),retrieveres(1419)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1983
	pushlhs(arraytranspose(t2_12,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(701),retrieveres(1406),retrieveres(1407),retrieveres(727),retrieveres(1411),retrieveres(1412),retrieveres(1419)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2482
	leftlookupandpush(2115,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(701),retrieveres(1406),retrieveres(1407),retrieveres(727),retrieveres(1411),retrieveres(1412),retrieveres(1419)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x4012
	leftlookupandpush(2141,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(701),retrieveres(1406),retrieveres(1407),retrieveres(727),retrieveres(1411),retrieveres(1412),retrieveres(1419)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4478
	leftlookupandpush(2114,t2_5,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(701),retrieveres(1406),retrieveres(1407),retrieveres(727),retrieveres(1411),retrieveres(1412),retrieveres(1419)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	queueremoval(701);
	queueremoval(1406);
	queueremoval(1407);
	queueremoval(727);
	queueremoval(1411);
	queueremoval(1412);
	queueremoval(1419);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2483
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(707),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(1544),retrieveres(1545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4479
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(707),retrieveres(1539),retrieveres(1540),retrieveres(1541),retrieveres(1542),retrieveres(1544),retrieveres(1545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),0,1,1);
	queueremoval(707);
	queueremoval(1539);
	queueremoval(1540);
	queueremoval(1541);
	queueremoval(1542);
	queueremoval(1544);
	queueremoval(1545);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1534
	leftlookupandpush(775,t2_6,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),retrieveres(720),fch,retrieveres(1445),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1449)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3544
	leftlookupandpush(2131,t2_7,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),retrieveres(720),fch,retrieveres(1445),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1449)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4019
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),retrieveres(720),fch,retrieveres(1445),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1449)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4485
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),retrieveres(720),fch,retrieveres(1445),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1449)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4937
	leftlookupandpush(771,t2_13,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),retrieveres(720),fch,retrieveres(1445),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1449)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	queueremoval(720);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2002
	leftlookupandpush(770,t2_12,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763),fcc,retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2498
	leftlookupandpush(2153,t2_13,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763),fcc,retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x4492
	leftlookupandpush(2130,t2_5,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763),fcc,retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4943
	leftlookupandpush(2149,t2_6,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763),fcc,retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5443
	leftlookupandpush(2150,t2_7,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(763),fcc,retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619),retrieveres(1620)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,transarray[20],transarray[20]},NULL,8),0,1,1);
	queueremoval(763);
	queueremoval(1617);
	queueremoval(1618);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x1552
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1481),retrieveres(1482),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3561
	pushlhs(t2_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1481),retrieveres(1482),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4036
	pushlhs(t2_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1481),retrieveres(1482),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4503
	pushlhs(t2_5,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1481),retrieveres(1482),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4955
	pushlhs(t2_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1481),retrieveres(1482),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5453
	pushlhs(t2_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(705),retrieveres(721),fhh,retrieveres(1473),retrieveres(1474),retrieveres(1481),retrieveres(1482),retrieveres(1486)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,8),0,1,1);
	queueremoval(705);
	queueremoval(721);
	queueremoval(1473);
	queueremoval(1474);
	queueremoval(1481);
	queueremoval(1482);
	queueremoval(1486);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x4051
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(556),retrieveres(557),retrieveres(558),retrieveres(559),retrieveres(560),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,7),1,1,1);
	queueremoval(558);
	queueremoval(559);
	queueremoval(560);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1976
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(675),retrieveres(1580),retrieveres(1581),retrieveres(1582),retrieveres(1583),retrieveres(1584)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[7],NULL,NULL,transarray[2],NULL},NULL,7),2,1,1);
	queueremoval(675);
	queueremoval(1580);
	queueremoval(1581);
	queueremoval(1582);
	queueremoval(1583);
	queueremoval(1584);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2499
	leftlookupandpush(1817,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1122),gpcuc,retrieveres(301),retrieveres(1692),retrieveres(1693),retrieveres(1039),retrieveres(1694)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(1692);
	queueremoval(1693);
	queueremoval(1039);
	queueremoval(1694);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x1089
	leftlookupandpush(1515,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1488),gaphhp,retrieveres(938),retrieveres(1489),retrieveres(1490),retrieveres(1491),retrieveres(1492)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(1489);
	queueremoval(1490);
	queueremoval(1491);
	queueremoval(1492);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4471
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(1522),retrieveres(1921),retrieveres(1922),retrieveres(1923),retrieveres(1924),retrieveres(1925)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[6],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,7),2,1,1);
	queueremoval(1921);
	queueremoval(1922);
	queueremoval(1923);
	queueremoval(1924);
	queueremoval(1925);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x4926
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(1959),retrieveres(1960),retrieveres(1961),retrieveres(1962),retrieveres(1963),retrieveres(1964)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL,transarray[9],transarray[9],transarray[9],transarray[9]},NULL,7),2,1,1);
	queueremoval(1959);
	queueremoval(1960);
	queueremoval(1961);
	queueremoval(1962);
	queueremoval(1963);
	queueremoval(1964);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x5450
	pushlhs(t2_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1144),retrieveres(553),retrieveres(1134),retrieveres(2023),retrieveres(2024),retrieveres(2025),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,7),1,1,1);
	queueremoval(2023);
	queueremoval(2024);
	queueremoval(2025);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x4502
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1943),retrieveres(1944),retrieveres(1945),retrieveres(1946),retrieveres(1947),ghuhc,retrieveres(1016)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[7],transarray[7],transarray[11],transarray[5]},NULL,7),2,1,1);
	queueremoval(1943);
	queueremoval(1944);
	queueremoval(1945);
	queueremoval(1946);
	queueremoval(1947);
	queueremoval(1016);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1077
	leftlookupandpush(1898,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(704),fch,retrieveres(1452),retrieveres(1453),retrieveres(1454),retrieveres(1455),retrieveres(1456)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,7),0,1,1);
	queueremoval(704);
	queueremoval(1452);
	queueremoval(1453);
	queueremoval(1454);
	queueremoval(1455);
	queueremoval(1456);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3534
	leftlookupandpush(2136,t2_3,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1735),retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(1740)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5426
	leftlookupandpush(2137,t2_7,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1735),retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(1740)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(1737);
	queueremoval(1738);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3535
	pushlhs(t2_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1534),retrieveres(1535),retrieveres(1745),retrieveres(1746),retrieveres(1536),retrieveres(1537)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5427
	pushlhs(t2_7,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1534),retrieveres(1535),retrieveres(1745),retrieveres(1746),retrieveres(1536),retrieveres(1537)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(1745);
	queueremoval(1746);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x1056
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(700),retrieveres(1400),retrieveres(1401),retrieveres(1402),retrieveres(1403),retrieveres(1404)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1981
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(700),retrieveres(1400),retrieveres(1401),retrieveres(1402),retrieveres(1403),retrieveres(1404)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4010
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(700),retrieveres(1400),retrieveres(1401),retrieveres(1402),retrieveres(1403),retrieveres(1404)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(700);
	queueremoval(1400);
	queueremoval(1401);
	queueremoval(1402);
	queueremoval(1403);
	queueremoval(1404);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1055
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(699),retrieveres(1395),retrieveres(1396),retrieveres(1397),retrieveres(1398),retrieveres(1399)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1980
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(699),retrieveres(1395),retrieveres(1396),retrieveres(1397),retrieveres(1398),retrieveres(1399)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4009
	leftlookupandpush(1977,t2_6,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(699),retrieveres(1395),retrieveres(1396),retrieveres(1397),retrieveres(1398),retrieveres(1399)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(699);
	queueremoval(1395);
	queueremoval(1396);
	queueremoval(1397);
	queueremoval(1398);
	queueremoval(1399);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1071
	leftlookupandpush(2173,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(703),fch,retrieveres(1445),retrieveres(1446),retrieveres(1447),retrieveres(1448),retrieveres(1449)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL},NULL,7),0,1,1);
	queueremoval(703);
	queueremoval(1445);
	queueremoval(1446);
	queueremoval(1447);
	queueremoval(1448);
	queueremoval(1449);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1545
	leftlookupandpush(1987,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(125),retrieveres(838),gpcph,retrieveres(126),retrieveres(66),retrieveres(1562)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(838);
	queueremoval(66);
	queueremoval(1562);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1562
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(206),retrieveres(271),retrieveres(207),retrieveres(272),retrieveres(273),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(206);
	queueremoval(271);
	queueremoval(272);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1563
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(274),retrieveres(191),retrieveres(275),retrieveres(276),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[7],transarray[7],transarray[11]},NULL,6),1,1,1);
	queueremoval(190);
	queueremoval(274);
	queueremoval(275);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x4045
	leftlookupandpush(2099,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),gphpc,retrieveres(309),retrieveres(310),retrieveres(311),retrieveres(312)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(310);
	queueremoval(312);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x1558
	leftlookupandpush(2022,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1507),retrieveres(784),gphuh,retrieveres(1003),retrieveres(885),retrieveres(1574)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(784);
	queueremoval(885);
	queueremoval(1574);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4958
	leftlookupandpush(1732,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(200),retrieveres(916),ghphu,retrieveres(228),retrieveres(824),retrieveres(1986)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(916);
	queueremoval(824);
	queueremoval(1986);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1978
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1593),retrieveres(1594)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[7],transarray[7],transarray[1],transarray[7]},NULL,6),2,1,1);
	queueremoval(1590);
	queueremoval(1591);
	queueremoval(1592);
	queueremoval(1593);
	queueremoval(1594);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x1982
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1120),retrieveres(1405),retrieveres(1601),retrieveres(1602),retrieveres(1603)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL,transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(1601);
	queueremoval(1602);
	queueremoval(1603);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2025
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1018),retrieveres(1650),retrieveres(1651),retrieveres(1652),retrieveres(1653),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],NULL,transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(1652);
	queueremoval(1653);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3075
	pushlhs(t2_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(955),retrieveres(1698),retrieveres(1699),retrieveres(1801),retrieveres(1802),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],NULL,transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(1801);
	queueremoval(1802);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4046
	leftlookupandpush(2126,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),gaphcp,retrieveres(1649),retrieveres(1918),retrieveres(1919),retrieveres(1920)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(1918);
	queueremoval(1919);
	queueremoval(1920);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x4923
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(1948),retrieveres(1949),retrieveres(1950),retrieveres(1951),retrieveres(1952)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[5],transarray[3],transarray[3],transarray[3]},NULL,6),2,1,1);
	queueremoval(1948);
	queueremoval(1949);
	queueremoval(1950);
	queueremoval(1951);
	queueremoval(1952);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5437
	leftlookupandpush(2102,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1861),retrieveres(2012),gauchu,retrieveres(2013),retrieveres(2014),retrieveres(2015)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(2012);
	queueremoval(2013);
	queueremoval(2014);
	queueremoval(2015);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x5438
	leftlookupandpush(2103,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),retrieveres(2016),guchu,retrieveres(2017),retrieveres(2018),retrieveres(2019)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[19],transarray[19],transarray[19]},NULL,6),1,0,1);
	queueremoval(2016);
	queueremoval(2017);
	queueremoval(2018);
	queueremoval(2019);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4026
	leftlookupandpush(1693,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106),retrieveres(551),gcphp,retrieveres(227),retrieveres(65),retrieveres(552)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4942
	leftlookupandpush(1729,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106),retrieveres(551),gcphp,retrieveres(227),retrieveres(65),retrieveres(552)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(551);
	queueremoval(65);
	queueremoval(552);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1560
	leftlookupandpush(1151,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),retrieveres(861),gphph,retrieveres(181),retrieveres(73),retrieveres(1509)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(180);
	queueremoval(861);
	queueremoval(181);
	queueremoval(73);
	queueremoval(1509);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4041
	leftlookupandpush(1090,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119),retrieveres(72),ghphp,retrieveres(120),retrieveres(229),retrieveres(554)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4960
	leftlookupandpush(1149,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119),retrieveres(72),ghphp,retrieveres(120),retrieveres(229),retrieveres(554)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(119);
	queueremoval(72);
	queueremoval(120);
	queueremoval(229);
	queueremoval(554);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1547
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(851),retrieveres(1461),retrieveres(994),retrieveres(1564),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(851);
	queueremoval(994);
	queueremoval(1564);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1564
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1053),retrieveres(841),retrieveres(1518),retrieveres(942),retrieveres(1579),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[16]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3591
	pushlhs(t2_3,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1053),retrieveres(841),retrieveres(1518),retrieveres(942),retrieveres(1579),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(1053);
	queueremoval(841);
	queueremoval(1518);
	queueremoval(942);
	queueremoval(1579);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4474
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1667),retrieveres(1668)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[7],transarray[3],transarray[5],transarray[3]},NULL,6),2,1,1);
	queueremoval(1663);
	queueremoval(1664);
	queueremoval(1665);
	queueremoval(1667);
	queueremoval(1668);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2508
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),retrieveres(1703),retrieveres(1704),retrieveres(1705),retrieveres(1706),ghucc},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[1],transarray[7],transarray[11]},NULL,6),2,1,1);
	queueremoval(1702);
	queueremoval(1703);
	queueremoval(1704);
	queueremoval(1705);
	queueremoval(1706);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x3531
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(1842),retrieveres(1843),retrieveres(1844),retrieveres(1845),retrieveres(1846)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[3],transarray[3],transarray[9],transarray[9]},NULL,6),2,1,1);
	queueremoval(1842);
	queueremoval(1843);
	queueremoval(1844);
	queueremoval(1845);
	queueremoval(1846);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x1993
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1125),retrieveres(1436),retrieveres(860),retrieveres(998),retrieveres(1440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,transarray[7],NULL,NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4016
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1125),retrieveres(1436),retrieveres(860),retrieveres(998),retrieveres(1440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,transarray[7],NULL,NULL},NULL,6),1,1,1);
	queueremoval(1125);
	queueremoval(1436);
	queueremoval(860);
	queueremoval(998);
	queueremoval(1440);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3087
	leftlookupandpush(1130,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450),guhcp,retrieveres(452),retrieveres(1821),retrieveres(454)},(double []) {-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[18],transarray[19],transarray[19]},NULL,5),1,0,1);
	queueremoval(450);
	queueremoval(452);
	queueremoval(1821);
	queueremoval(454);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3096
	leftlookupandpush(2212,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),ghupc,retrieveres(472),retrieveres(1829),retrieveres(474)},(double []) {-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[18],transarray[19],transarray[19]},NULL,5),1,0,1);
	queueremoval(377);
	queueremoval(472);
	queueremoval(1829);
	queueremoval(474);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x587
	leftlookupandpush(2213,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1374),retrieveres(80),retrieveres(81),retrieveres(82)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1374);
	queueremoval(80);
	queueremoval(81);
	queueremoval(82);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x4508
	leftlookupandpush(2214,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113),retrieveres(114),gphhp,retrieveres(115),retrieveres(118)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[18],transarray[18]},NULL,5),1,0,1);
	queueremoval(113);
	queueremoval(114);
	queueremoval(115);
	queueremoval(118);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4505
	leftlookupandpush(1731,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),retrieveres(799),gphhu,retrieveres(536),retrieveres(1105)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[18],transarray[18]},NULL,5),1,0,1);
	queueremoval(799);
	queueremoval(1105);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3086
	pushlhs(arraytranspose(t2_5,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1818),gauhcp,retrieveres(906),retrieveres(1819),retrieveres(1820)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(1818);
	queueremoval(906);
	queueremoval(1819);
	queueremoval(1820);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x270
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1279),retrieveres(1280),retrieveres(1281),retrieveres(1282)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(1279);
	queueremoval(1280);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x412
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(1317),retrieveres(1318),retrieveres(1319),retrieveres(1320)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(1317);
	queueremoval(1318);
	queueremoval(1319);
	queueremoval(1320);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x560
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1349),retrieveres(1350),retrieveres(1281),retrieveres(1282)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(1349);
	queueremoval(1350);
	queueremoval(1281);
	queueremoval(1282);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3533
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(1847),retrieveres(1848),retrieveres(1849),retrieveres(1850)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[9],transarray[9],transarray[3]},NULL,5),2,1,1);
	queueremoval(1847);
	queueremoval(1848);
	queueremoval(1849);
	queueremoval(1850);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5439
	leftlookupandpush(2100,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),retrieveres(2020),gcuhu,retrieveres(2021),retrieveres(2022)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],NULL,NULL},NULL,5),1,1,1);
	queueremoval(2020);
	queueremoval(2021);
	queueremoval(2022);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x433
	leftlookupandpush(1964,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1340),retrieveres(1341),retrieveres(89),retrieveres(90)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x583
	leftlookupandpush(2216,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1340),retrieveres(1341),retrieveres(89),retrieveres(90)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1340);
	queueremoval(1341);
	queueremoval(89);
	queueremoval(90);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x280
	leftlookupandpush(1988,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1295),retrieveres(76),retrieveres(95),retrieveres(78)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x570
	leftlookupandpush(1728,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1295),retrieveres(76),retrieveres(95),retrieveres(78)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1295);
	queueremoval(76);
	queueremoval(95);
	queueremoval(78);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1539
	leftlookupandpush(2225,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(104),retrieveres(240),gpchp,retrieveres(105),retrieveres(243)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[18],transarray[18]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4490
	leftlookupandpush(2226,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(104),retrieveres(240),gpchp,retrieveres(105),retrieveres(243)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[18],transarray[18]},NULL,5),1,0,1);
	queueremoval(104);
	queueremoval(240);
	queueremoval(105);
	queueremoval(243);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1553
	leftlookupandpush(816,t2_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487),retrieveres(884),gaphhu,retrieveres(880),retrieveres(1572)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[2],NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4504
	leftlookupandpush(1730,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487),retrieveres(884),gaphhu,retrieveres(880),retrieveres(1572)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[2],NULL},NULL,5),1,1,1);
	queueremoval(884);
	queueremoval(1572);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x1538
	leftlookupandpush(1087,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1451),gapchp,retrieveres(877),retrieveres(883),retrieveres(1559)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],transarray[2],NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4025
	leftlookupandpush(1088,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1451),gapchp,retrieveres(877),retrieveres(883),retrieveres(1559)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],transarray[2],NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4489
	leftlookupandpush(1089,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1451),gapchp,retrieveres(877),retrieveres(883),retrieveres(1559)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],transarray[2],NULL},NULL,5),1,1,1);
	queueremoval(883);
	queueremoval(1559);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2521
	pushlhs(arraytranspose(t2_4,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1709),gauhcp,retrieveres(899),retrieveres(1710),retrieveres(1711)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL,NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3095
	leftlookupandpush(2217,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1709),gauhcp,retrieveres(899),retrieveres(1710),retrieveres(1711)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL,NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5464
	pushlhs(arraytranspose(t2_1,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1709),gauhcp,retrieveres(899),retrieveres(1710),retrieveres(1711)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL,NULL},NULL,5),1,1,1);
	queueremoval(899);
	queueremoval(1710);
	queueremoval(1711);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x139
	leftlookupandpush(1933,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(91),retrieveres(92),retrieveres(85),retrieveres(86)},(double []) {1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x276
	leftlookupandpush(2018,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(91),retrieveres(92),retrieveres(85),retrieveres(86)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x416
	leftlookupandpush(1962,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(91),retrieveres(92),retrieveres(85),retrieveres(86)},(double []) {-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x566
	leftlookupandpush(2198,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(91),retrieveres(92),retrieveres(85),retrieveres(86)},(double []) {1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(91);
	queueremoval(92);
	queueremoval(85);
	queueremoval(86);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x138
	leftlookupandpush(1937,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1244),retrieveres(1245),retrieveres(1246),retrieveres(1247)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x275
	leftlookupandpush(2017,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1244),retrieveres(1245),retrieveres(1246),retrieveres(1247)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x415
	leftlookupandpush(1961,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1244),retrieveres(1245),retrieveres(1246),retrieveres(1247)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x565
	leftlookupandpush(1821,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1244),retrieveres(1245),retrieveres(1246),retrieveres(1247)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1244);
	queueremoval(1245);
	queueremoval(1246);
	queueremoval(1247);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x142
	leftlookupandpush(1938,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1248),retrieveres(1249),retrieveres(1250),retrieveres(1251)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x279
	leftlookupandpush(2231,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1248),retrieveres(1249),retrieveres(1250),retrieveres(1251)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x419
	leftlookupandpush(1689,t2_12,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1248),retrieveres(1249),retrieveres(1250),retrieveres(1251)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x569
	leftlookupandpush(2233,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1248),retrieveres(1249),retrieveres(1250),retrieveres(1251)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1248);
	queueremoval(1249);
	queueremoval(1250);
	queueremoval(1251);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x153
	leftlookupandpush(1939,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1267),retrieveres(1268),retrieveres(1269),retrieveres(1270)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x292
	leftlookupandpush(2019,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1267),retrieveres(1268),retrieveres(1269),retrieveres(1270)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x432
	leftlookupandpush(1963,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1267),retrieveres(1268),retrieveres(1269),retrieveres(1270)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x582
	leftlookupandpush(2230,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1267),retrieveres(1268),retrieveres(1269),retrieveres(1270)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1267);
	queueremoval(1268);
	queueremoval(1269);
	queueremoval(1270);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x155
	leftlookupandpush(2195,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1271),retrieveres(1272),retrieveres(1273),retrieveres(1274)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x294
	leftlookupandpush(2236,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1271),retrieveres(1272),retrieveres(1273),retrieveres(1274)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x436
	leftlookupandpush(2234,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1271),retrieveres(1272),retrieveres(1273),retrieveres(1274)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x586
	leftlookupandpush(2235,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1271),retrieveres(1272),retrieveres(1273),retrieveres(1274)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1271);
	queueremoval(1272);
	queueremoval(1273);
	queueremoval(1274);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x4927
	leftlookupandpush(2183,t2_6,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1735),retrieveres(1736),retrieveres(1739),retrieveres(1740)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(1735);
	queueremoval(1736);
	queueremoval(1739);
	queueremoval(1740);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x1523
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1534),retrieveres(1535),retrieveres(1536),retrieveres(1537)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2480
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1534),retrieveres(1535),retrieveres(1536),retrieveres(1537)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4476
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(1534),retrieveres(1535),retrieveres(1536),retrieveres(1537)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,1,1);
	queueremoval(1534);
	queueremoval(1535);
	queueremoval(1536);
	queueremoval(1537);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4027
	leftlookupandpush(2184,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(1615),retrieveres(1616),retrieveres(1619),retrieveres(1620)},(double []) {-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),0,0,1);
	queueremoval(1615);
	queueremoval(1616);
	queueremoval(1619);
	queueremoval(1620);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2496
	leftlookupandpush(2228,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(362),gpccp,retrieveres(289),retrieveres(69)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[18]},NULL,4),1,0,1);
	queueremoval(362);
	queueremoval(289);
	queueremoval(69);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2016
	leftlookupandpush(2202,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(296),ghpcp,retrieveres(297),retrieveres(1127)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(296);
	queueremoval(297);
	queueremoval(1127);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2522
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(402),retrieveres(403),retrieveres(404),ghccc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	queueremoval(402);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2523
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(405),retrieveres(406),retrieveres(407),gchcc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[11]},NULL,4),1,1,1);
	queueremoval(405);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x3066
	leftlookupandpush(2262,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(413),guccp,retrieveres(1784),retrieveres(416)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(413);
	queueremoval(1784);
	queueremoval(416);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3063
	leftlookupandpush(2240,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(437),guccu,retrieveres(1779),retrieveres(1780)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(437);
	queueremoval(1779);
	queueremoval(1780);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3084
	leftlookupandpush(2224,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(449),guhcu,retrieveres(1815),retrieveres(1816)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(449);
	queueremoval(1815);
	queueremoval(1816);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3569
	leftlookupandpush(2201,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(1884),guhph,retrieveres(819)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(514);
	queueremoval(1884);
	queueremoval(819);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4949
	leftlookupandpush(2227,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(590),gcppc,retrieveres(591),retrieveres(924)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[14],transarray[18]},NULL,4),1,0,1);
	queueremoval(590);
	queueremoval(591);
	queueremoval(924);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4950
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(607),retrieveres(535),retrieveres(608),gcchc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[11]},NULL,4),1,1,1);
	queueremoval(607);
	queueremoval(535);
	queueremoval(608);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4968
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(541),retrieveres(542),retrieveres(609),ghhhc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[11]},NULL,4),1,1,1);
	queueremoval(541);
	queueremoval(542);
	queueremoval(609);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5458
	leftlookupandpush(2215,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510),retrieveres(511),guhhp,retrieveres(621)},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[18]},NULL,4),1,0,1);
	queueremoval(510);
	queueremoval(511);
	queueremoval(621);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2514
	leftlookupandpush(2273,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),gphcp,retrieveres(291),retrieveres(294)},(double []) {-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[18]},NULL,4),1,0,1);
	queueremoval(290);
	queueremoval(291);
	queueremoval(294);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x1556
	leftlookupandpush(2124,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),retrieveres(270),ghuhp,retrieveres(234)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],NULL},NULL,4),1,1,1);
	queueremoval(234);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4934
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(1967),retrieveres(809),retrieveres(1968)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,transarray[7]},NULL,4),1,1,1);
	queueremoval(1967);
	queueremoval(809);
	queueremoval(1968);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2001
	leftlookupandpush(2199,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1070),gcpcp,retrieveres(1614),retrieveres(889)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(1070);
	queueremoval(1614);
	queueremoval(889);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2511
	leftlookupandpush(2268,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329),gphcu,retrieveres(330),retrieveres(971)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14],transarray[18]},NULL,4),1,0,1);
	queueremoval(971);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x26
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,fhu,retrieveres(1197),retrieveres(1198),retrieveres(1199)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL},NULL,5),1,0,1);
	queueremoval(1197);
	queueremoval(1198);
	queueremoval(1199);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x1561
	leftlookupandpush(2253,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1576),gauhhp,retrieveres(1577),retrieveres(1578)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL},NULL,4),1,1,1);
	queueremoval(1577);
	queueremoval(1578);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3065
	leftlookupandpush(2248,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1781),gauccp,retrieveres(1782),retrieveres(1783)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL},NULL,4),1,1,1);
	queueremoval(1781);
	queueremoval(1782);
	queueremoval(1783);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3083
	leftlookupandpush(2252,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1812),gauhcu,retrieveres(1813),retrieveres(1814)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL},NULL,4),1,1,1);
	queueremoval(1812);
	queueremoval(1813);
	queueremoval(1814);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3092
	leftlookupandpush(2282,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1707),gauhcu,retrieveres(1825),retrieveres(1826)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL},NULL,4),1,1,1);
	queueremoval(1825);
	queueremoval(1826);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3093
	leftlookupandpush(2278,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1708),ghuuc,retrieveres(1827),retrieveres(1828)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(1827);
	queueremoval(1828);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2515
	leftlookupandpush(2263,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),ghucp,retrieveres(400),retrieveres(401)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3088
	leftlookupandpush(2203,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(369),ghucp,retrieveres(400),retrieveres(401)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(369);
	queueremoval(400);
	queueremoval(401);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3074
	leftlookupandpush(2266,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),gcupc,retrieveres(1800),retrieveres(430)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[19],transarray[19]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5449
	leftlookupandpush(2270,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(428),gcupc,retrieveres(1800),retrieveres(430)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(428);
	queueremoval(1800);
	queueremoval(430);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3094
	leftlookupandpush(2286,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),guhpc,retrieveres(459),retrieveres(460)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5463
	leftlookupandpush(2269,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),guhpc,retrieveres(459),retrieveres(460)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(459);
	queueremoval(460);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x4515
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(577),retrieveres(550),retrieveres(578),ghchc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4967
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(577),retrieveres(550),retrieveres(578),ghchc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	queueremoval(577);
	queueremoval(578);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x4516
	pushlhs(t2_6,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(579),retrieveres(540),retrieveres(580),gchhc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[11]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x4966
	pushlhs(t2_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(579),retrieveres(540),retrieveres(580),gchhc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[7],transarray[11]},NULL,4),1,1,1);
	queueremoval(579);
	queueremoval(580);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1069
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1441),retrieveres(1442),gcphh,retrieveres(806)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[5],transarray[8],transarray[13],transarray[17]},NULL,4),0,0,1);
	queueremoval(1441);
	queueremoval(1442);
	queueremoval(806);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2488
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(840),retrieveres(1553),retrieveres(1554)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4482
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(840),retrieveres(1553),retrieveres(1554)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL},NULL,4),1,1,1);
	queueremoval(840);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2000
	leftlookupandpush(2232,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(887),gapccp,retrieveres(1613),retrieveres(888)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2495
	leftlookupandpush(2281,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(887),gapccp,retrieveres(1613),retrieveres(888)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[2]},NULL,4),1,1,1);
	queueremoval(887);
	queueremoval(1613);
	queueremoval(888);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2007
	leftlookupandpush(2247,t2_12,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891),gapccp,retrieveres(1623),retrieveres(892)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4948
	leftlookupandpush(2246,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891),gapccp,retrieveres(1623),retrieveres(892)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[2]},NULL,4),1,1,1);
	queueremoval(891);
	queueremoval(892);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3058
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(900),retrieveres(1757),retrieveres(1758)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x5433
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(900),retrieveres(1757),retrieveres(1758)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,NULL},NULL,4),1,1,1);
	queueremoval(900);
	queueremoval(1757);
	queueremoval(1758);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2504
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(955),retrieveres(1698),retrieveres(1699),gcccc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	queueremoval(955);
	queueremoval(1698);
	queueremoval(1699);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x2517
	leftlookupandpush(2190,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1077),gphuc,retrieveres(331),retrieveres(1012)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4511
	leftlookupandpush(2189,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1077),gphuc,retrieveres(331),retrieveres(1012)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(1012);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4498
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1144),retrieveres(553),retrieveres(1134),gcchc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	queueremoval(1144);
	queueremoval(1134);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3073
	leftlookupandpush(2299,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1697),gauccp,retrieveres(1798),retrieveres(1799)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5448
	leftlookupandpush(2301,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1697),gauccp,retrieveres(1798),retrieveres(1799)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL},NULL,4),1,1,1);
	queueremoval(1798);
	queueremoval(1799);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3565
	leftlookupandpush(2290,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),retrieveres(270),ghuhp,retrieveres(529)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4509
	leftlookupandpush(2285,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),retrieveres(270),ghuhp,retrieveres(529)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5459
	leftlookupandpush(2289,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(233),retrieveres(270),ghuhp,retrieveres(529)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[3],transarray[2]},NULL,4),1,1,1);
	queueremoval(233);
	queueremoval(270);
	queueremoval(529);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4517
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(556),retrieveres(557),ghhhc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5477
	pushlhs(t2_3,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(556),retrieveres(557),ghhhc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	queueremoval(555);
	queueremoval(556);
	queueremoval(557);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2006
	leftlookupandpush(826,t2_12,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),gpcpc,retrieveres(306),retrieveres(68)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2502
	leftlookupandpush(2200,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),gpcpc,retrieveres(306),retrieveres(68)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4496
	leftlookupandpush(2185,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(355),gpcpc,retrieveres(306),retrieveres(68)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(355);
	queueremoval(68);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2524
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1018),retrieveres(1650),retrieveres(1651),ghhcc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x3114
	pushlhs(t2_3,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1018),retrieveres(1650),retrieveres(1651),ghhcc},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[2],transarray[16]},NULL,4),1,1,1);
	queueremoval(1018);
	queueremoval(1650);
	queueremoval(1651);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x1555
	leftlookupandpush(2254,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1488),gaphhp,retrieveres(938),retrieveres(1573)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4040
	leftlookupandpush(2255,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1488),gaphhp,retrieveres(938),retrieveres(1573)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4507
	leftlookupandpush(2256,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1488),gaphhp,retrieveres(938),retrieveres(1573)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2],NULL},NULL,4),1,1,1);
	queueremoval(1488);
	queueremoval(938);
	queueremoval(1573);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2021
	leftlookupandpush(2311,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),gphpc,retrieveres(309),retrieveres(311)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2520
	leftlookupandpush(2312,t2_6,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),gphpc,retrieveres(309),retrieveres(311)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4513
	leftlookupandpush(2310,t2_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(308),gphpc,retrieveres(309),retrieveres(311)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(308);
	queueremoval(309);
	queueremoval(311);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2014
	leftlookupandpush(1694,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),ghpcu,retrieveres(340)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10]},NULL,3),1,1,1);
	queueremoval(67);
	queueremoval(340);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4014
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(302),retrieveres(224)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL},NULL,3),1,1,1);
	queueremoval(302);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2020
	leftlookupandpush(2223,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1081),ghpuc,retrieveres(341)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[14]},NULL,3),1,0,1);
	queueremoval(1081);
	queueremoval(341);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3067
	leftlookupandpush(2316,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(399),gcucp,retrieveres(420)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL},NULL,3),1,1,1);
	queueremoval(420);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3555
	leftlookupandpush(2317,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(487),retrieveres(1864),gucph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(487);
	queueremoval(1864);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3557
	leftlookupandpush(2288,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(235),retrieveres(1865),gcuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(235);
	queueremoval(1865);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1079
	leftlookupandpush(2241,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1458),gapchu,retrieveres(878)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1458);
	queueremoval(878);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1082
	leftlookupandpush(2245,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1460),gapchp,retrieveres(879)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1460);
	queueremoval(879);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1093
	leftlookupandpush(2249,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1508),gaphhu,retrieveres(881)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1508);
	queueremoval(881);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2475
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(897),retrieveres(1654)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL},NULL,3),2,1,1);
	queueremoval(897);
	queueremoval(1654);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x1080
	leftlookupandpush(2237,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1459),gcpuh,retrieveres(929)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[18]},NULL,3),1,0,1);
	queueremoval(1459);
	queueremoval(929);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3570
	leftlookupandpush(2320,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1576),gauhhp,retrieveres(941)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1576);
	queueremoval(941);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1999
	leftlookupandpush(1692,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(949),gcpcu,retrieveres(1612)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[10]},NULL,3),1,1,1);
	queueremoval(949);
	queueremoval(1612);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4015
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(962),retrieveres(1893)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL},NULL,3),1,1,1);
	queueremoval(962);
	queueremoval(1893);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x19
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,fcu,retrieveres(1188),retrieveres(1189)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(1188);
	queueremoval(1189);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x287
	pushlhs(t2_13,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1298),retrieveres(1299),gccph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(1298);
	queueremoval(1299);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x303
	pushlhs(t2_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1276),retrieveres(1304),ghcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(1304);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x304
	leftlookupandpush(1550,t2_6,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1277),retrieveres(1305),gchph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[12]},NULL,3),0,1,1);
	queueremoval(1305);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x307
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1308),retrieveres(1309),ghhph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(1308);
	queueremoval(1309);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x440
	leftlookupandpush(1917,t2_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(1347),retrieveres(1348)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(1347);
	queueremoval(1348);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1070
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1443),retrieveres(1444),gcphh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(1443);
	queueremoval(1444);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3069
	leftlookupandpush(2167,t2_15,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1794),gucuc,retrieveres(1795)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),1,1,1);
	queueremoval(1795);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3070
	leftlookupandpush(2244,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1695),gauccu,retrieveres(1796)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL},NULL,3),1,1,1);
	queueremoval(1796);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3071
	leftlookupandpush(2267,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1696),gcuuc,retrieveres(1797)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[19]},NULL,3),1,0,1);
	queueremoval(1797);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3085
	leftlookupandpush(2305,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),ghucu,retrieveres(1817)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],NULL},NULL,3),1,1,1);
	queueremoval(1817);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3091
	leftlookupandpush(2350,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1823),guhuc,retrieveres(1824)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),1,1,1);
	queueremoval(1824);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3567
	leftlookupandpush(2306,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1881),retrieveres(1882),guhuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1881);
	queueremoval(1882);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3568
	leftlookupandpush(2250,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1575),retrieveres(1883),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	queueremoval(1883);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5455
	leftlookupandpush(2284,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(2027),guhhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2027);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2013
	leftlookupandpush(2328,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329),gphcu,retrieveres(330)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(329);
	queueremoval(330);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1998
	leftlookupandpush(2239,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(354),gpccu,retrieveres(282)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(354);
	queueremoval(282);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3072
	leftlookupandpush(2329,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(423),gucpc,retrieveres(425)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5447
	leftlookupandpush(2330,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(423),gucpc,retrieveres(425)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),1,1,1);
	queueremoval(423);
	queueremoval(425);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x4038
	leftlookupandpush(2355,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gphhu,retrieveres(536)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[18]},NULL,3),1,0,1);
	queueremoval(179);
	queueremoval(536);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1081
	leftlookupandpush(1973,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(125),gpcph,retrieveres(126)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(125);
	queueremoval(126);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3549
	leftlookupandpush(2331,t2hat_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483),retrieveres(484),guchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5441
	leftlookupandpush(2287,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483),retrieveres(484),guchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(483);
	queueremoval(484);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x1997
	leftlookupandpush(2243,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(886),gapccu,retrieveres(1611)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(886);
	queueremoval(1611);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2004
	leftlookupandpush(2363,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890),gapccu,retrieveres(1621)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4945
	leftlookupandpush(2242,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(890),gapccu,retrieveres(1621)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(890);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2012
	leftlookupandpush(2251,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(893),gaphcu,retrieveres(1640)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2510
	leftlookupandpush(2283,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(893),gaphcu,retrieveres(1640)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(893);
	queueremoval(1640);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2015
	leftlookupandpush(2321,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(894),gaphcp,retrieveres(1641)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2513
	leftlookupandpush(2322,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(894),gaphcp,retrieveres(1641)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(894);
	queueremoval(1641);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2019
	leftlookupandpush(2366,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(895),gaphcu,retrieveres(1648)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4963
	leftlookupandpush(2353,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(895),gaphcu,retrieveres(1648)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(895);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x2005
	leftlookupandpush(2356,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),gcpuc,retrieveres(1622)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4946
	leftlookupandpush(2238,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(951),gcpuc,retrieveres(1622)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[14]},NULL,3),1,0,1);
	queueremoval(951);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1078
	leftlookupandpush(1972,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1457),gpcuh,retrieveres(999)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1542
	leftlookupandpush(2021,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1457),gpcuh,retrieveres(999)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1457);
	queueremoval(999);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1092
	leftlookupandpush(1974,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1507),gphuh,retrieveres(1003)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2]},NULL,3),1,1,1);
	queueremoval(1507);
	queueremoval(1003);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1533
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1557),retrieveres(1558),gcuhh},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(1557);
	queueremoval(1558);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3562
	leftlookupandpush(2229,t2_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1877),retrieveres(1878),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5454
	leftlookupandpush(2367,t2_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1877),retrieveres(1878),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),1,1,1);
	queueremoval(1878);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3563
	leftlookupandpush(820,t2_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(1879),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5456
	leftlookupandpush(2351,t2_7,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(1879),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(1879);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4017
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1894),gcpch,retrieveres(1895)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[3]},NULL,3),0,0,1);
	queueremoval(1894);
	queueremoval(1895);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1074
	leftlookupandpush(2374,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(168),gcphu,retrieveres(226)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4022
	leftlookupandpush(2338,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(168),gcphu,retrieveres(226)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2]},NULL,3),1,1,1);
	queueremoval(168);
	queueremoval(226);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1076
	leftlookupandpush(2360,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106),gcphp,retrieveres(227)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2]},NULL,3),1,1,1);
	queueremoval(106);
	queueremoval(227);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1088
	leftlookupandpush(2376,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(200),ghphu,retrieveres(228)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4039
	leftlookupandpush(2326,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(200),ghphu,retrieveres(228)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[3],transarray[2]},NULL,3),1,1,1);
	queueremoval(200);
	queueremoval(228);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3550
	leftlookupandpush(2358,t2_5,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),retrieveres(498),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4491
	leftlookupandpush(2277,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),retrieveres(498),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5442
	leftlookupandpush(2357,t2_13,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),retrieveres(498),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[3]},NULL,3),1,1,1);
	queueremoval(498);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2022
	leftlookupandpush(2368,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),gaphcp,retrieveres(1649)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4965
	leftlookupandpush(2337,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),gaphcp,retrieveres(1649)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(896);
	queueremoval(1649);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3564
	leftlookupandpush(2392,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1880),gauhhp,retrieveres(939)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4959
	leftlookupandpush(2391,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1880),gauhhp,retrieveres(939)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5457
	leftlookupandpush(2369,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1880),gauhhp,retrieveres(939)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1880);
	queueremoval(939);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x2018
	leftlookupandpush(2387,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1077),gphuc,retrieveres(331)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(1077);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1057
	pushlhs(t2_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1120),retrieveres(1405)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4011
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1120),retrieveres(1405)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL},NULL,3),1,1,1);
	queueremoval(1120);
	queueremoval(1405);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2003
	leftlookupandpush(2384,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1122),gpcuc,retrieveres(301)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4493
	leftlookupandpush(2375,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1122),gpcuc,retrieveres(301)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10]},NULL,3),1,1,1);
	queueremoval(1122);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x1083
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),retrieveres(1461),gcchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[15],transarray[16]},NULL,3),1,1,1);
	queueremoval(1141);
	queueremoval(1461);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1531
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(1553),retrieveres(1554)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1553);
	queueremoval(1554);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1073
	leftlookupandpush(2336,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),gpchu,retrieveres(225)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[14],transarray[18]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1536
	leftlookupandpush(2373,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),gpchu,retrieveres(225)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[18]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4021
	leftlookupandpush(2372,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165),gpchu,retrieveres(225)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[14],transarray[18]},NULL,3),1,0,1);
	queueremoval(165);
	queueremoval(225);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1072
	leftlookupandpush(2332,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),gapchu,retrieveres(876)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1535
	leftlookupandpush(2365,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),gapchu,retrieveres(876)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4020
	leftlookupandpush(2364,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),gapchu,retrieveres(876)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1450);
	queueremoval(876);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1075
	leftlookupandpush(2333,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1451),gapchp,retrieveres(877)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1451);
	queueremoval(877);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1087
	leftlookupandpush(2334,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487),gaphhu,retrieveres(880)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4037
	leftlookupandpush(2370,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1487),gaphhu,retrieveres(880)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[2]},NULL,3),1,1,1);
	queueremoval(1487);
	queueremoval(880);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4932
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(586)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(586);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3098
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(975),1,1,0);
	queueremoval(975);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3099
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(978);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3584
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(1061),1,1,0);
	queueremoval(1061);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3583
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1063);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5472
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(1113),1,1,0);
	queueremoval(1113);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x5471
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1118)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1118);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3578
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1152)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1152);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3577
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(1160),1,1,0);
	queueremoval(1160);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3576
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1163);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5465
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(1170),1,1,0);
	queueremoval(1170);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x5466
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1176)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1176);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3575
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(1186),1,1,0);
	queueremoval(1186);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x149
	leftlookupandpush(1671,t2_12,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1252),gccph},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1252);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x158
	pushlhs(t2_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(1275)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1275);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x167
	leftlookupandpush(1419,t2_0,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1278),ghhph},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1278);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x285
	leftlookupandpush(1753,t2_15,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),gccuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1296);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x286
	pushlhs(t2hat_3,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1297),gaccuh},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1297);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x288
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1300),gaccph},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1300);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x298
	pushlhs(t2_7,2,0,1);
	pushrhs(retrieveres(1301),0,1,0);
	queueremoval(1301);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x299
	leftlookupandpush(1747,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1302)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,1,1);
	queueremoval(1302);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x302
	pushlhs(t2hat_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1303),gahcuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1303);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x305
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1306),gahcph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1306);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x306
	leftlookupandpush(1744,t2_3,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1307),ghhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1307);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x417
	pushlhs(t2_15,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(1321)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1321);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x418
	pushlhs(t2hat_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(1322)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1322);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x422
	leftlookupandpush(1911,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1323)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(1323);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x423
	pushlhs(t2_13,0,0,0);
	pushrhs(retrieveres(1324),0,1,0);
	queueremoval(1324);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x424
	pushlhs(t2hat_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1325)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1325);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x425
	pushlhs(t2_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(1326)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1326);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x434
	leftlookupandpush(1914,t2_7,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(1342)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1342);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x435
	leftlookupandpush(1790,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1343)},(double []) {-0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1343);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x437
	leftlookupandpush(1915,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1344)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1344);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x438
	leftlookupandpush(1916,t2_6,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(1345)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1345);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x439
	leftlookupandpush(1793,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1346)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1346);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x575
	leftlookupandpush(2428,t2_15,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1369),gccuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1369);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x576
	pushlhs(t2hat_3,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1370),gaccuc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1370);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x577
	pushlhs(t2_13,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1371),gccpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1371);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x578
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1372),gaccpc},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1372);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x591
	leftlookupandpush(2345,t2_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1375)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),0,1,1);
	queueremoval(1375);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x592
	pushlhs(t2_7,2,0,1);
	pushrhs(retrieveres(1376),0,1,0);
	queueremoval(1376);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x593
	leftlookupandpush(2432,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1377)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,1,1);
	queueremoval(1377);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x596
	pushlhs(t2hat_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1378),gahcuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1378);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x597
	pushlhs(t2_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1379),ghcpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1379);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x598
	leftlookupandpush(2343,t2_6,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1380),gchpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1380);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x599
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1381),gahcpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1381);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x600
	leftlookupandpush(2435,t2_3,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1382),ghhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[12]},NULL,2),0,1,1);
	queueremoval(1382);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x601
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1383),ghhpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(1383);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1548
	pushlhs(t2_15,2,0,1);
	pushrhs(retrieveres(1565),2,1,0);
	queueremoval(1565);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1549
	pushlhs(t2hat_3,2,0,1);
	pushrhs(retrieveres(1566),2,1,0);
	queueremoval(1566);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2477
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(1662)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(1662);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x2505
	pushlhs(t2_15,2,0,1);
	pushrhs(retrieveres(1700),2,1,0);
	queueremoval(1700);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x2506
	pushlhs(t2hat_3,2,0,1);
	pushrhs(retrieveres(1701),2,1,0);
	queueremoval(1701);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3047
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(1712)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(1712);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3062
	leftlookupandpush(2197,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1778),gauccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1778);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3076
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(1803),2,1,0);
	queueremoval(1803);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3077
	pushlhs(t2hat_2,2,0,1);
	pushrhs(retrieveres(1804),2,1,0);
	queueremoval(1804);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3078
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(1805),2,1,0);
	queueremoval(1805);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3079
	pushlhs(t2hat_2,2,0,1);
	pushrhs(retrieveres(1806),2,1,0);
	queueremoval(1806);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3089
	leftlookupandpush(2451,t2_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1822)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1822);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3097
	leftlookupandpush(2471,t2_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1830)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1830);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3100
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1831)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(1831);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3101
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1832)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1832);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3108
	pushlhs(t2_5,2,0,1);
	pushrhs(retrieveres(1833),2,1,0);
	queueremoval(1833);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3109
	leftlookupandpush(2456,t2_6,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1834)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1834);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3110
	pushlhs(t2hat_0,2,0,1);
	pushrhs(retrieveres(1835),2,1,0);
	queueremoval(1835);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3111
	pushlhs(t2_5,2,0,1);
	pushrhs(retrieveres(1836),2,1,0);
	queueremoval(1836);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3112
	leftlookupandpush(2476,t2_6,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1837)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1837);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3113
	pushlhs(t2hat_0,2,0,1);
	pushrhs(retrieveres(1838),2,1,0);
	queueremoval(1838);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3115
	pushlhs(t2_1,2,0,1);
	pushrhs(retrieveres(1839),2,1,0);
	queueremoval(1839);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3116
	pushlhs(t2_1,2,0,1);
	pushrhs(retrieveres(1840),2,1,0);
	queueremoval(1840);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3552
	leftlookupandpush(2400,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1863),gucuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1863);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3579
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1885)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(1885);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3580
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1886);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3585
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1887)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1887);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3586
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1888)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(1888);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4023
	leftlookupandpush(1644,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1897)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(1897);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4024
	pushlhs(t2hat_3,0,0,0);
	pushrhs(retrieveres(1898),2,1,0);
	queueremoval(1898);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4481
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(1926)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1926);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4499
	pushlhs(t2_15,2,0,1);
	pushrhs(retrieveres(1941),2,1,0);
	queueremoval(1941);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x4500
	pushlhs(t2hat_3,2,0,1);
	pushrhs(retrieveres(1942),2,1,0);
	queueremoval(1942);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x4929
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(1965)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(1965);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4933
	pushlhs(t2_6,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(1966)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),1,1,1);
	queueremoval(1966);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4951
	leftlookupandpush(2447,t2_15,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1976)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1976);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x4952
	pushlhs(t2hat_3,2,0,1);
	pushrhs(retrieveres(1977),2,1,0);
	queueremoval(1977);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x5467
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2028)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(2028);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x5468
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2029);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x5473
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2030);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x5474
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2031)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(2031);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x1066
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1991
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(223);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1529
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2486
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(268)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(268);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3588
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(273),1,1,0);
	queueremoval(273);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3587
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(276);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2512
	leftlookupandpush(2396,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),ghucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(396);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2494
	leftlookupandpush(2399,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(398),gcucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3064
	leftlookupandpush(2222,t2_15,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(398),gcucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(398);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x2497
	leftlookupandpush(2389,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(399),gcucp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(399);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3103
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(403)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(403);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3105
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(404),1,1,0);
	queueremoval(404);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3102
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(406);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3104
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(407)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(407);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4957
	leftlookupandpush(2359,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),guhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(509);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1064
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1155)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1989
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1155)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1155);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1096
	pushlhs(t2_4,1,0,1);
	pushrhs(retrieveres(1166),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3571
	pushlhs(t2_7,1,0,1);
	pushrhs(retrieveres(1166),1,1,0);
	queueremoval(1166);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1097
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1172)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3572
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1172)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1065
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1178),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1990
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(1178),1,1,0);
	queueremoval(1178);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x162
	pushlhs(t2_4,2,0,1);
	pushrhs(retrieveres(1276),0,1,0);
	queueremoval(1276);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x163
	leftlookupandpush(1676,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1277)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,1,1);
	queueremoval(1277);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1051
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(1384)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(1384);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1062
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1434),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1987
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(1434),1,1,0);
	queueremoval(1434);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1063
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1435)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1988
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1435)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1435);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1098
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1516)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3573
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1516)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(1516);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1099
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1517)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3574
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1517)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1517);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1518
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(1522)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(1522);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1543
	leftlookupandpush(2406,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1560),gauchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3553
	leftlookupandpush(2407,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1560),gauchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1560);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1544
	leftlookupandpush(2403,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),gcuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3554
	leftlookupandpush(2404,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),gcuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(1561);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x1546
	leftlookupandpush(2409,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1563),gauchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3556
	leftlookupandpush(2309,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1563),gauchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1563);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x1559
	leftlookupandpush(2410,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1575),gauhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1575);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1994
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(1604)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),0,0,1);
	queueremoval(1604);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2519
	leftlookupandpush(2515,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1708),ghuuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(1708);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5425
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(1724)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(1724);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x5444
	leftlookupandpush(2483,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1794),gucuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1794);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x5461
	leftlookupandpush(2352,t2_3,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1823),guhuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1823);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3530
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(1841)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5422
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(1841)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),2,1,1);
	queueremoval(1841);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x4018
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1896),gcphc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	queueremoval(1896);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4484
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1931),gcuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),0,0,1);
	queueremoval(1931);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4935
	pushlhs(t1_2,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1969),gcuch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[4]},NULL,2),0,0,1);
	queueremoval(1969);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x1067
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(224),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1992
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(224),1,1,0);
	queueremoval(224);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1530
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(269),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2487
	pushlhs(t2_13,1,0,0);
	pushrhs(retrieveres(269),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4480
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(269)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(269);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4033
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(553),gcchc},(double []) {1.0,1.0},(size_t *[]) {transarray[3],NULL},NULL,2),1,0,1);
	queueremoval(553);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1100
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(191)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3581
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(191)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(191);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1101
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(207)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3582
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(207)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(207);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4964
	leftlookupandpush(2188,t2_0,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),guhpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(458);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3546
	leftlookupandpush(2539,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),guchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4939
	leftlookupandpush(2405,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(482),guchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(482);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1524
	pushlhs(t2_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(1538)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2481
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(1538)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4477
	pushlhs(t2_7,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(1538)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1538);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4029
	leftlookupandpush(2536,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccu,retrieveres(1621)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1621);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4030
	leftlookupandpush(2538,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(1622)},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[8]},NULL,2),1,0,1);
	queueremoval(1622);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4032
	leftlookupandpush(2540,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccp,retrieveres(1623)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1623);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4044
	leftlookupandpush(2542,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(1648)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1648);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2500
	leftlookupandpush(2408,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1695),gauccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5445
	leftlookupandpush(2537,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1695),gauccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1695);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2501
	leftlookupandpush(2565,t2hat_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1696),gcuuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5446
	leftlookupandpush(2564,t2hat_1,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1696),gcuuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[13]},NULL,2),1,0,1);
	queueremoval(1696);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x2503
	leftlookupandpush(2300,t2_12,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1697),gauccp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1697);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x2518
	leftlookupandpush(2411,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1707),gauhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5462
	leftlookupandpush(2371,t2_3,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1707),gauhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1707);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x3545
	leftlookupandpush(2574,t2_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1861),gauchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4938
	leftlookupandpush(2573,t2_13,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1861),gauchu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1861);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3548
	leftlookupandpush(2541,t2_6,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1862),gauchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4941
	leftlookupandpush(2298,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1862),gauchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x5440
	leftlookupandpush(2308,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1862),gauchp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1862);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4956
	leftlookupandpush(2578,t2_6,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1877),gauhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1877);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4043
	leftlookupandpush(2386,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuc,retrieveres(331)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(331);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1554
	leftlookupandpush(2586,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),ghuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4506
	leftlookupandpush(2507,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),ghuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(263);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4028
	leftlookupandpush(2383,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuc,retrieveres(301)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(301);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4047
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(540)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5469
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(540)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(540);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x4048
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5470
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550)},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	queueremoval(550);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x1540
	leftlookupandpush(2385,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(232),gcuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(232);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1537
	leftlookupandpush(2589,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3547
	leftlookupandpush(2546,t2_7,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4488
	leftlookupandpush(2508,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(260),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[3]},NULL,2),1,1,1);
	queueremoval(260);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4031
	leftlookupandpush(2594,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpc,retrieveres(306)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(306);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4514
	leftlookupandpush(2280,t2_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1709),gauhcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1709);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x21
	pushlhs(t2_15,-1,0,0);
	pushrhs(gccuu,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x22
	pushlhs(t2hat_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,0.25,0);
	//x23
	pushlhs(t2_13,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x24
	pushlhs(t2hat_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,0.5,0);
	//x25
	pushlhs(t2_12,-1,0,0);
	pushrhs(gccpp,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x28
	pushlhs(t2_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,ghcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x29
	pushlhs(t2hat_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,0.5,0);
	//x30
	pushlhs(t2_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,ghcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x31
	pushlhs(t2_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,ghcup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x32
	pushlhs(t2hat_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x33
	pushlhs(t2_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp,ghcpp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x34
	pushlhs(t2_3,-1,0,0);
	pushrhs(ghhuu,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x35
	pushlhs(t2_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup,ghhpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x36
	pushlhs(t2_0,-1,0,0);
	pushrhs(ghhpp,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x136
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchu,gapchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x137
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchp,gapchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x140
	pushlhs(t2_7,0,0,0);
	pushrhs(gpcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x141
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gapcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x143
	pushlhs(t2_5,0,0,0);
	pushrhs(gpcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x144
	pushlhs(t2_6,0,0,0);
	pushrhs(gpcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x145
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gapcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x146
	pushlhs(t2_4,0,0,0);
	pushrhs(gpcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x147
	leftlookupandpush(1669,t2_13,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x148
	leftlookupandpush(1670,t2hat_2,transarray[5],NULL,0,0);
	pushrhs(gaccuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x151
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhu,gaphhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x152
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhp,gaphhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x154
	pushlhs(t2_3,0,0,0);
	pushrhs(gphuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x156
	leftlookupandpush(2010,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x157
	pushlhs(t2_1,0,0,0);
	pushrhs(gphpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x159
	leftlookupandpush(1672,t2_5,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x160
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x161
	leftlookupandpush(1674,t2hat_0,transarray[5],NULL,0,0);
	pushrhs(gahcuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x164
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x165
	leftlookupandpush(2525,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x166
	leftlookupandpush(1677,t2_1,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x273
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchu,gauchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x274
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchp,gauchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x277
	pushlhs(t2_7,0,0,0);
	pushrhs(gucuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x278
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaucuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x281
	pushlhs(t2_5,0,0,0);
	pushrhs(gucpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x282
	pushlhs(t2_6,0,0,0);
	pushrhs(gucup,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x283
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaucpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x284
	pushlhs(t2_4,0,0,0);
	pushrhs(gucpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x290
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhu,gauhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x291
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhp,gauhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x293
	pushlhs(t2_3,0,0,0);
	pushrhs(guhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x295
	leftlookupandpush(2627,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x296
	pushlhs(t2_1,0,0,0);
	pushrhs(guhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x297
	pushlhs(t2_0,0,0,0);
	pushrhs(guhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x300
	pushlhs(t2_7,2,0,1);
	pushrhs(ghcuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x301
	leftlookupandpush(2453,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x413
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccu,gapccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x414
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccp,gapccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x420
	leftlookupandpush(2438,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x421
	pushlhs(t2_13,0,0,0);
	pushrhs(gpcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x426
	leftlookupandpush(2622,t2_13,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x427
	leftlookupandpush(2623,t2hat_2,transarray[5],NULL,0,0);
	pushrhs(gaccuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x428
	leftlookupandpush(2425,t2_12,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x430
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcu,gaphcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x431
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcp,gaphcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x441
	leftlookupandpush(2629,t2_5,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x442
	pushlhs(t2_6,2,0,1);
	pushrhs(ghcuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x443
	leftlookupandpush(2631,t2hat_0,transarray[5],NULL,0,0);
	pushrhs(gahcuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x444
	pushlhs(t2_4,2,0,1);
	pushrhs(ghcpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x445
	leftlookupandpush(2633,t2_4,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x446
	leftlookupandpush(2634,t2_1,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x447
	leftlookupandpush(2427,t2_0,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x563
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccu,gauccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x564
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccp,gauccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x567
	pushlhs(t2_15,0,0,0);
	pushrhs(gucuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x568
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaucuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x571
	leftlookupandpush(2653,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x572
	pushlhs(t2_13,0,0,0);
	pushrhs(gucpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x573
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaucpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x574
	pushlhs(t2_12,0,0,0);
	pushrhs(gucpp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x580
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcu,gauhcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x581
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcp,gauhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x584
	leftlookupandpush(2442,t2_7,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x585
	leftlookupandpush(2443,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gauhuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-0.5,0);
	//x588
	leftlookupandpush(2444,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x589
	leftlookupandpush(2445,t2_6,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x590
	leftlookupandpush(2446,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gauhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x594
	pushlhs(t2_7,2,0,1);
	pushrhs(ghcuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x595
	leftlookupandpush(2650,t2_7,transarray[5],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x1053
	pushlhs(t1_1,0,0,0);
	pushrhs(gpphu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1060
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1061
	pushlhs(t2_1,1,0,0);
	pushrhs(gpppu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1102
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1103
	pushlhs(t2_4,1,0,1);
	pushrhs(ghchh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1520
	pushlhs(t1_1,0,0,0);
	pushrhs(guphu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1527
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1528
	pushlhs(t2_1,1,0,0);
	pushrhs(gpupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1985
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1986
	pushlhs(t2_13,1,0,0);
	pushrhs(gpppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1995
	pushlhs(t1_2,0,0,1);
	pushrhs(gcpcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x2008
	pushlhs(t2_12,1,0,1);
	pushrhs(gcccc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2023
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2024
	pushlhs(t2_4,1,0,1);
	pushrhs(ghccc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2484
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2485
	pushlhs(t2_13,1,0,0);
	pushrhs(gpupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2490
	pushlhs(t1_2,0,0,1);
	pushrhs(gcucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x3049
	pushlhs(t1_3,0,0,0);
	pushrhs(guucu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3053
	pushlhs(t2_15,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3056
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3057
	pushlhs(t2_13,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3106
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3107
	pushlhs(t2_7,1,0,1);
	pushrhs(ghccc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3532
	pushlhs(t1_1,0,0,0);
	pushrhs(guuhu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3536
	pushlhs(t2_3,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3539
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3540
	pushlhs(t2_1,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3541
	pushlhs(t2_0,1,0,0);
	pushrhs(guupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3589
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3590
	pushlhs(t2_7,1,0,1);
	pushrhs(ghchh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4007
	pushlhs(t1_1,0,0,0);
	pushrhs(gppcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4049
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4050
	pushlhs(t2_4,1,0,1);
	pushrhs(ghchc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4473
	pushlhs(t1_1,0,0,0);
	pushrhs(gupcu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4494
	leftlookupandpush(2569,t2_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4495
	leftlookupandpush(2570,t2hat_0,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuc},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4497
	leftlookupandpush(2571,t2_4,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4512
	leftlookupandpush(2572,t2_1,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4925
	pushlhs(t1_1,0,0,0);
	pushrhs(gpucu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4944
	leftlookupandpush(2595,t2_6,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x4947
	leftlookupandpush(2598,t2_4,transarray[4],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x4962
	leftlookupandpush(2587,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x5424
	pushlhs(t1_1,0,0,0);
	pushrhs(guucu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x5428
	pushlhs(t2_7,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5431
	pushlhs(t2_5,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5432
	pushlhs(t2_6,1,0,0);
	pushrhs(guuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5475
	pushlhs(t2_7,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x5476
	pushlhs(t2_7,1,0,1);
	pushrhs(ghchc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	runbatch();
	struct doublearray *bra0_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2340),retrieveres(2127),retrieveres(2600),retrieveres(2601),retrieveres(2602),retrieveres(2603),retrieveres(2604),retrieveres(2279),retrieveres(2128),retrieveres(2605),retrieveres(2606),retrieveres(2607),retrieveres(2608),retrieveres(2609),retrieveres(2610),retrieveres(2611),retrieveres(2612),retrieveres(2613)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18);
	fastcopy(bra0_0__ket0_0term->data,bra0_0__ket0_0,bra0_0__ket0_0term->size);
	freearr(bra0_0__ket0_0term);
	queueremoval(2340);
	queueremoval(2127);
	queueremoval(2600);
	queueremoval(2601);
	queueremoval(2602);
	queueremoval(2603);
	queueremoval(2604);
	queueremoval(2279);
	queueremoval(2128);
	queueremoval(2605);
	queueremoval(2606);
	queueremoval(2607);
	queueremoval(2608);
	queueremoval(2609);
	queueremoval(2610);
	queueremoval(2611);
	queueremoval(2612);
	queueremoval(2613);
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {fph,retrieveres(2093),retrieveres(2064),retrieveres(2087),retrieveres(2614),retrieveres(2615),retrieveres(2241),retrieveres(2237),retrieveres(2616),retrieveres(2617),retrieveres(2245),retrieveres(2618),retrieveres(2619),retrieveres(2620),retrieveres(2621),retrieveres(2622),retrieveres(2623),retrieveres(2425),retrieveres(2086),retrieveres(2624),retrieveres(2625),retrieveres(2249),retrieveres(2626),retrieveres(2253),retrieveres(2627),retrieveres(2628),retrieveres(2426),retrieveres(2629),retrieveres(2630),retrieveres(2631),retrieveres(2524),retrieveres(2525),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2427)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[20],NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,36);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(2093);
	queueremoval(2064);
	queueremoval(2087);
	queueremoval(2614);
	queueremoval(2615);
	queueremoval(2241);
	queueremoval(2237);
	queueremoval(2616);
	queueremoval(2617);
	queueremoval(2245);
	queueremoval(2618);
	queueremoval(2619);
	queueremoval(2620);
	queueremoval(2621);
	queueremoval(2622);
	queueremoval(2623);
	queueremoval(2425);
	queueremoval(2086);
	queueremoval(2624);
	queueremoval(2625);
	queueremoval(2249);
	queueremoval(2626);
	queueremoval(2253);
	queueremoval(2627);
	queueremoval(2628);
	queueremoval(2426);
	queueremoval(2629);
	queueremoval(2630);
	queueremoval(2631);
	queueremoval(2524);
	queueremoval(2525);
	queueremoval(2632);
	queueremoval(2633);
	queueremoval(2634);
	queueremoval(2427);
	struct doublearray *bra1_1__ket0_0term=multisum((struct doublearray *[]) {fuh,retrieveres(2218),retrieveres(2094),retrieveres(2062),retrieveres(2635),retrieveres(2636),retrieveres(2242),retrieveres(2238),retrieveres(2637),retrieveres(2638),retrieveres(2246),retrieveres(2225),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2428),retrieveres(2429),retrieveres(2341),retrieveres(2430),retrieveres(2066),retrieveres(2643),retrieveres(2644),retrieveres(2250),retrieveres(2645),retrieveres(2254),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2431),retrieveres(2432),retrieveres(2649),retrieveres(2650),retrieveres(2433),retrieveres(2342),retrieveres(2343),retrieveres(2434),retrieveres(2435),retrieveres(2344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[20],NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,39);
	fastcopy(bra1_1__ket0_0term->data,bra1_1__ket0_0,bra1_1__ket0_0term->size);
	freearr(bra1_1__ket0_0term);
	queueremoval(2218);
	queueremoval(2094);
	queueremoval(2062);
	queueremoval(2635);
	queueremoval(2636);
	queueremoval(2242);
	queueremoval(2238);
	queueremoval(2637);
	queueremoval(2638);
	queueremoval(2246);
	queueremoval(2225);
	queueremoval(2639);
	queueremoval(2640);
	queueremoval(2641);
	queueremoval(2642);
	queueremoval(2428);
	queueremoval(2429);
	queueremoval(2341);
	queueremoval(2430);
	queueremoval(2066);
	queueremoval(2643);
	queueremoval(2644);
	queueremoval(2250);
	queueremoval(2645);
	queueremoval(2254);
	queueremoval(2646);
	queueremoval(2647);
	queueremoval(2648);
	queueremoval(2431);
	queueremoval(2432);
	queueremoval(2649);
	queueremoval(2650);
	queueremoval(2433);
	queueremoval(2342);
	queueremoval(2343);
	queueremoval(2434);
	queueremoval(2435);
	queueremoval(2344);
	struct doublearray *bra1_2__ket0_0term=multisum((struct doublearray *[]) {fpc,retrieveres(2079),retrieveres(2065),retrieveres(2219),retrieveres(2651),retrieveres(2652),retrieveres(2243),retrieveres(2239),retrieveres(2436),retrieveres(2437),retrieveres(2247),retrieveres(2653),retrieveres(2654),retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(2441),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2090),retrieveres(2658),retrieveres(2659),retrieveres(2251),retrieveres(2223),retrieveres(2442),retrieveres(2443),retrieveres(2255),retrieveres(2444),retrieveres(2445),retrieveres(2446),retrieveres(2345),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664),retrieveres(2665),retrieveres(2666)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[20],NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,39);
	fastcopy(bra1_2__ket0_0term->data,bra1_2__ket0_0,bra1_2__ket0_0term->size);
	freearr(bra1_2__ket0_0term);
	queueremoval(2079);
	queueremoval(2065);
	queueremoval(2219);
	queueremoval(2651);
	queueremoval(2652);
	queueremoval(2243);
	queueremoval(2239);
	queueremoval(2436);
	queueremoval(2437);
	queueremoval(2247);
	queueremoval(2653);
	queueremoval(2654);
	queueremoval(2438);
	queueremoval(2439);
	queueremoval(2440);
	queueremoval(2441);
	queueremoval(2655);
	queueremoval(2656);
	queueremoval(2657);
	queueremoval(2090);
	queueremoval(2658);
	queueremoval(2659);
	queueremoval(2251);
	queueremoval(2223);
	queueremoval(2442);
	queueremoval(2443);
	queueremoval(2255);
	queueremoval(2444);
	queueremoval(2445);
	queueremoval(2446);
	queueremoval(2345);
	queueremoval(2660);
	queueremoval(2661);
	queueremoval(2662);
	queueremoval(2663);
	queueremoval(2664);
	queueremoval(2665);
	queueremoval(2666);
	struct doublearray *bra1_3__ket0_0term=multisum((struct doublearray *[]) {fuc,retrieveres(2220),retrieveres(2080),retrieveres(2070),retrieveres(2667),retrieveres(2668),retrieveres(2244),retrieveres(2240),retrieveres(2669),retrieveres(2670),retrieveres(2248),retrieveres(2226),retrieveres(2671),retrieveres(2672),retrieveres(2673),retrieveres(2674),retrieveres(2447),retrieveres(2448),retrieveres(2449),retrieveres(2450),retrieveres(2067),retrieveres(2675),retrieveres(2676),retrieveres(2252),retrieveres(2224),retrieveres(2677),retrieveres(2678),retrieveres(2256),retrieveres(2214),retrieveres(2679),retrieveres(2680),retrieveres(2681),retrieveres(2451),retrieveres(2452),retrieveres(2453),retrieveres(2682),retrieveres(2683),retrieveres(2454),retrieveres(2455),retrieveres(2456),retrieveres(2457),retrieveres(2458),retrieveres(2459)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[20],NULL,NULL,transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20],transarray[20]},NULL,43);
	fastcopy(bra1_3__ket0_0term->data,bra1_3__ket0_0,bra1_3__ket0_0term->size);
	freearr(bra1_3__ket0_0term);
	queueremoval(2220);
	queueremoval(2080);
	queueremoval(2070);
	queueremoval(2667);
	queueremoval(2668);
	queueremoval(2244);
	queueremoval(2240);
	queueremoval(2669);
	queueremoval(2670);
	queueremoval(2248);
	queueremoval(2226);
	queueremoval(2671);
	queueremoval(2672);
	queueremoval(2673);
	queueremoval(2674);
	queueremoval(2447);
	queueremoval(2448);
	queueremoval(2449);
	queueremoval(2450);
	queueremoval(2067);
	queueremoval(2675);
	queueremoval(2676);
	queueremoval(2252);
	queueremoval(2224);
	queueremoval(2677);
	queueremoval(2678);
	queueremoval(2256);
	queueremoval(2214);
	queueremoval(2679);
	queueremoval(2680);
	queueremoval(2681);
	queueremoval(2451);
	queueremoval(2452);
	queueremoval(2453);
	queueremoval(2682);
	queueremoval(2683);
	queueremoval(2454);
	queueremoval(2455);
	queueremoval(2456);
	queueremoval(2457);
	queueremoval(2458);
	queueremoval(2459);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2526),retrieveres(2054),retrieveres(2684),retrieveres(2063),gpphh,retrieveres(2181),retrieveres(2178),retrieveres(2397),retrieveres(2071),retrieveres(2072),retrieveres(2685),retrieveres(2686),retrieveres(2527),retrieveres(2529),retrieveres(2516),retrieveres(2522),retrieveres(2501),retrieveres(2553),retrieveres(2104),retrieveres(2295),retrieveres(2346),retrieveres(2184),retrieveres(2406),retrieveres(2403),retrieveres(2383),retrieveres(2409),retrieveres(2385),retrieveres(2173),retrieveres(2374),retrieveres(2332),retrieveres(2336),retrieveres(2360),retrieveres(2333),retrieveres(2401),retrieveres(2059),retrieveres(2082),retrieveres(2073),retrieveres(2410),retrieveres(2386),retrieveres(2168),retrieveres(2124),retrieveres(2074),retrieveres(2376),retrieveres(2334),retrieveres(2099),retrieveres(2126),retrieveres(2518),retrieveres(2520),retrieveres(2531),retrieveres(2533),retrieveres(2559),retrieveres(2561),retrieveres(2687),retrieveres(2688),retrieveres(2129)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[7],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[7],transarray[1],transarray[7],transarray[1],transarray[2],NULL,NULL,transarray[24],transarray[3],transarray[15],transarray[25],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[16],transarray[24],transarray[3],transarray[10],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[13],transarray[6],transarray[11],transarray[16],transarray[11],transarray[16],transarray[18],transarray[19],transarray[18],transarray[19],transarray[16]},NULL,55);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(2526);
	queueremoval(2054);
	queueremoval(2684);
	queueremoval(2063);
	queueremoval(2181);
	queueremoval(2178);
	queueremoval(2397);
	queueremoval(2071);
	queueremoval(2072);
	queueremoval(2685);
	queueremoval(2686);
	queueremoval(2527);
	queueremoval(2529);
	queueremoval(2516);
	queueremoval(2522);
	queueremoval(2501);
	queueremoval(2553);
	queueremoval(2104);
	queueremoval(2295);
	queueremoval(2346);
	queueremoval(2184);
	queueremoval(2406);
	queueremoval(2403);
	queueremoval(2383);
	queueremoval(2409);
	queueremoval(2385);
	queueremoval(2173);
	queueremoval(2374);
	queueremoval(2332);
	queueremoval(2336);
	queueremoval(2360);
	queueremoval(2333);
	queueremoval(2401);
	queueremoval(2059);
	queueremoval(2082);
	queueremoval(2073);
	queueremoval(2410);
	queueremoval(2386);
	queueremoval(2168);
	queueremoval(2124);
	queueremoval(2074);
	queueremoval(2376);
	queueremoval(2334);
	queueremoval(2099);
	queueremoval(2126);
	queueremoval(2518);
	queueremoval(2520);
	queueremoval(2531);
	queueremoval(2533);
	queueremoval(2559);
	queueremoval(2561);
	queueremoval(2687);
	queueremoval(2688);
	queueremoval(2129);
	struct doublearray *bra2_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2535),retrieveres(2106),retrieveres(2689),retrieveres(2101),gpuhh,retrieveres(2136),retrieveres(2258),retrieveres(2566),retrieveres(2142),retrieveres(2083),retrieveres(2690),retrieveres(2691),retrieveres(2503),retrieveres(2555),retrieveres(2402),retrieveres(2033),retrieveres(2377),retrieveres(2149),retrieveres(2407),retrieveres(2404),retrieveres(2595),retrieveres(2231),retrieveres(2227),retrieveres(2594),retrieveres(2130),retrieveres(2375),retrieveres(2536),retrieveres(2538),retrieveres(2185),retrieveres(2540),retrieveres(2204),retrieveres(2460),retrieveres(2461),retrieveres(2037),retrieveres(2107),retrieveres(2159),retrieveres(2229),retrieveres(2587),retrieveres(2320),retrieveres(2275),retrieveres(2132),retrieveres(2189),retrieveres(2542),retrieveres(2201),retrieveres(2280),retrieveres(2186),retrieveres(2187),retrieveres(2205)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[24],transarray[3],transarray[15],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[16],transarray[26],transarray[26],transarray[24],transarray[3],transarray[10],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[13],transarray[6],transarray[16],transarray[11],transarray[16]},NULL,48);
	fastcopy(bra2_1__ket0_0term->data,bra2_1__ket0_0,bra2_1__ket0_0term->size);
	freearr(bra2_1__ket0_0term);
	queueremoval(2535);
	queueremoval(2106);
	queueremoval(2689);
	queueremoval(2101);
	queueremoval(2136);
	queueremoval(2258);
	queueremoval(2566);
	queueremoval(2142);
	queueremoval(2083);
	queueremoval(2690);
	queueremoval(2691);
	queueremoval(2503);
	queueremoval(2555);
	queueremoval(2402);
	queueremoval(2033);
	queueremoval(2377);
	queueremoval(2149);
	queueremoval(2407);
	queueremoval(2404);
	queueremoval(2595);
	queueremoval(2231);
	queueremoval(2227);
	queueremoval(2594);
	queueremoval(2130);
	queueremoval(2375);
	queueremoval(2536);
	queueremoval(2538);
	queueremoval(2185);
	queueremoval(2540);
	queueremoval(2204);
	queueremoval(2460);
	queueremoval(2461);
	queueremoval(2037);
	queueremoval(2107);
	queueremoval(2159);
	queueremoval(2229);
	queueremoval(2587);
	queueremoval(2320);
	queueremoval(2275);
	queueremoval(2132);
	queueremoval(2189);
	queueremoval(2542);
	queueremoval(2201);
	queueremoval(2280);
	queueremoval(2186);
	queueremoval(2187);
	queueremoval(2205);
	struct doublearray *bra2_12__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2166),retrieveres(2044),retrieveres(2191),retrieveres(2055),gppcc,retrieveres(2182),retrieveres(2179),retrieveres(2192),retrieveres(2143),retrieveres(2138),retrieveres(2692),retrieveres(2693),retrieveres(2528),retrieveres(2530),retrieveres(2517),retrieveres(2523),retrieveres(2502),retrieveres(2554),retrieveres(2210),retrieveres(2543),retrieveres(2694),retrieveres(2134),retrieveres(2363),retrieveres(2356),retrieveres(2338),retrieveres(2298),retrieveres(2277),retrieveres(2154),retrieveres(2399),retrieveres(2364),retrieveres(2372),retrieveres(2315),retrieveres(2300),retrieveres(2695),retrieveres(2085),retrieveres(2088),retrieveres(2109),retrieveres(2366),retrieveres(2355),retrieveres(2326),retrieveres(2368),retrieveres(2263),retrieveres(2118),retrieveres(2396),retrieveres(2370),retrieveres(2328),retrieveres(2323),retrieveres(2391),retrieveres(2696),retrieveres(2697),retrieveres(2193)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[7],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[7],transarray[1],transarray[7],transarray[1],transarray[2],NULL,NULL,transarray[11],transarray[19],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[19],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[5],transarray[23],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[18],transarray[19],transarray[16]},NULL,51);
	fastcopy(bra2_12__ket0_0term->data,bra2_12__ket0_0,bra2_12__ket0_0term->size);
	freearr(bra2_12__ket0_0term);
	queueremoval(2166);
	queueremoval(2044);
	queueremoval(2191);
	queueremoval(2055);
	queueremoval(2182);
	queueremoval(2179);
	queueremoval(2192);
	queueremoval(2143);
	queueremoval(2138);
	queueremoval(2692);
	queueremoval(2693);
	queueremoval(2528);
	queueremoval(2530);
	queueremoval(2517);
	queueremoval(2523);
	queueremoval(2502);
	queueremoval(2554);
	queueremoval(2210);
	queueremoval(2543);
	queueremoval(2694);
	queueremoval(2134);
	queueremoval(2363);
	queueremoval(2356);
	queueremoval(2338);
	queueremoval(2298);
	queueremoval(2277);
	queueremoval(2154);
	queueremoval(2399);
	queueremoval(2364);
	queueremoval(2372);
	queueremoval(2315);
	queueremoval(2300);
	queueremoval(2695);
	queueremoval(2085);
	queueremoval(2088);
	queueremoval(2109);
	queueremoval(2366);
	queueremoval(2355);
	queueremoval(2326);
	queueremoval(2368);
	queueremoval(2263);
	queueremoval(2118);
	queueremoval(2396);
	queueremoval(2370);
	queueremoval(2328);
	queueremoval(2323);
	queueremoval(2391);
	queueremoval(2696);
	queueremoval(2697);
	queueremoval(2193);
	struct doublearray *bra2_13__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2335),retrieveres(2051),retrieveres(2462),retrieveres(2046),gpucc,retrieveres(2075),retrieveres(2259),retrieveres(2567),retrieveres(2144),retrieveres(2147),retrieveres(2698),retrieveres(2699),retrieveres(2504),retrieveres(2556),retrieveres(2296),retrieveres(2053),retrieveres(2700),retrieveres(2135),retrieveres(2102),retrieveres(2103),retrieveres(2508),retrieveres(2299),retrieveres(2262),retrieveres(2510),retrieveres(2155),retrieveres(2167),retrieveres(2573),retrieveres(2575),retrieveres(2316),retrieveres(2577),retrieveres(2304),retrieveres(2463),retrieveres(2464),retrieveres(2032),retrieveres(2208),retrieveres(2110),retrieveres(2367),retrieveres(2278),retrieveres(2507),retrieveres(2369),retrieveres(2274),retrieveres(2285),retrieveres(2119),retrieveres(2305),retrieveres(2578),retrieveres(2544),retrieveres(2324),retrieveres(2234),retrieveres(2264),retrieveres(2265),retrieveres(2318)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[24],transarray[19],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[16],transarray[26],transarray[26],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[23],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[16],transarray[11],transarray[16]},NULL,51);
	fastcopy(bra2_13__ket0_0term->data,bra2_13__ket0_0,bra2_13__ket0_0term->size);
	freearr(bra2_13__ket0_0term);
	queueremoval(2335);
	queueremoval(2051);
	queueremoval(2462);
	queueremoval(2046);
	queueremoval(2075);
	queueremoval(2259);
	queueremoval(2567);
	queueremoval(2144);
	queueremoval(2147);
	queueremoval(2698);
	queueremoval(2699);
	queueremoval(2504);
	queueremoval(2556);
	queueremoval(2296);
	queueremoval(2053);
	queueremoval(2700);
	queueremoval(2135);
	queueremoval(2102);
	queueremoval(2103);
	queueremoval(2508);
	queueremoval(2299);
	queueremoval(2262);
	queueremoval(2510);
	queueremoval(2155);
	queueremoval(2167);
	queueremoval(2573);
	queueremoval(2575);
	queueremoval(2316);
	queueremoval(2577);
	queueremoval(2304);
	queueremoval(2463);
	queueremoval(2464);
	queueremoval(2032);
	queueremoval(2208);
	queueremoval(2110);
	queueremoval(2367);
	queueremoval(2278);
	queueremoval(2507);
	queueremoval(2369);
	queueremoval(2274);
	queueremoval(2285);
	queueremoval(2119);
	queueremoval(2305);
	queueremoval(2578);
	queueremoval(2544);
	queueremoval(2324);
	queueremoval(2234);
	queueremoval(2264);
	queueremoval(2265);
	queueremoval(2318);
	struct doublearray *bra2_15__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2465),retrieveres(2035),retrieveres(2701),retrieveres(2041),guucc,retrieveres(2095),retrieveres(2096),retrieveres(2702),retrieveres(2112),retrieveres(2115),retrieveres(2703),retrieveres(2704),retrieveres(2302),retrieveres(2061),retrieveres(2081),retrieveres(2076),retrieveres(2466),retrieveres(2267),retrieveres(2509),retrieveres(2281),retrieveres(2266),retrieveres(2329),retrieveres(2077),retrieveres(2347),retrieveres(2348),retrieveres(2349),retrieveres(2357),retrieveres(2308),retrieveres(2287),retrieveres(2194),retrieveres(2467),retrieveres(2468),retrieveres(2469),retrieveres(2470),retrieveres(2034),retrieveres(2039),retrieveres(2111),retrieveres(2282),retrieveres(2268),retrieveres(2350),retrieveres(2217),retrieveres(2212),retrieveres(2286),retrieveres(2471),retrieveres(2120),retrieveres(2351),retrieveres(2283),retrieveres(2284),retrieveres(2289),retrieveres(2235),retrieveres(2213),retrieveres(2472),retrieveres(2413),retrieveres(2414),retrieveres(2473),retrieveres(2474),retrieveres(2513),retrieveres(2511),retrieveres(2514),retrieveres(2512),retrieveres(2705),retrieveres(2706),retrieveres(2475),retrieveres(2476),retrieveres(2477),retrieveres(2478),retrieveres(2479),retrieveres(2480),retrieveres(2319),retrieveres(2481),retrieveres(2482)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],transarray[2],transarray[2],NULL,NULL,transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[6],transarray[16],transarray[26],transarray[26],transarray[9],transarray[9],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[2],transarray[23],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[6],NULL,transarray[11],transarray[16],transarray[11],transarray[16],transarray[18],transarray[19],transarray[18],transarray[19],transarray[18],transarray[19],transarray[26],transarray[26],transarray[26],transarray[9],transarray[9],transarray[9],transarray[16],transarray[26],transarray[9]},NULL,71);
	fastcopy(bra2_15__ket0_0term->data,bra2_15__ket0_0,bra2_15__ket0_0term->size);
	freearr(bra2_15__ket0_0term);
	queueremoval(2465);
	queueremoval(2035);
	queueremoval(2701);
	queueremoval(2041);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(2702);
	queueremoval(2112);
	queueremoval(2115);
	queueremoval(2703);
	queueremoval(2704);
	queueremoval(2302);
	queueremoval(2061);
	queueremoval(2081);
	queueremoval(2076);
	queueremoval(2466);
	queueremoval(2267);
	queueremoval(2509);
	queueremoval(2281);
	queueremoval(2266);
	queueremoval(2329);
	queueremoval(2077);
	queueremoval(2347);
	queueremoval(2348);
	queueremoval(2349);
	queueremoval(2357);
	queueremoval(2308);
	queueremoval(2287);
	queueremoval(2194);
	queueremoval(2467);
	queueremoval(2468);
	queueremoval(2469);
	queueremoval(2470);
	queueremoval(2034);
	queueremoval(2039);
	queueremoval(2111);
	queueremoval(2282);
	queueremoval(2268);
	queueremoval(2350);
	queueremoval(2217);
	queueremoval(2212);
	queueremoval(2286);
	queueremoval(2471);
	queueremoval(2120);
	queueremoval(2351);
	queueremoval(2283);
	queueremoval(2284);
	queueremoval(2289);
	queueremoval(2235);
	queueremoval(2213);
	queueremoval(2472);
	queueremoval(2413);
	queueremoval(2414);
	queueremoval(2473);
	queueremoval(2474);
	queueremoval(2513);
	queueremoval(2511);
	queueremoval(2514);
	queueremoval(2512);
	queueremoval(2705);
	queueremoval(2706);
	queueremoval(2475);
	queueremoval(2476);
	queueremoval(2477);
	queueremoval(2478);
	queueremoval(2479);
	queueremoval(2480);
	queueremoval(2319);
	queueremoval(2481);
	queueremoval(2482);
	struct doublearray *bra2_3__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2548),retrieveres(2209),retrieveres(2707),retrieveres(2221),guuhh,retrieveres(2174),retrieveres(2176),retrieveres(2708),retrieveres(2113),retrieveres(2116),retrieveres(2709),retrieveres(2710),retrieveres(2711),retrieveres(2048),retrieveres(2058),retrieveres(2150),retrieveres(2580),retrieveres(2564),retrieveres(2596),retrieveres(2582),retrieveres(2361),retrieveres(2388),retrieveres(2131),retrieveres(2483),retrieveres(2537),retrieveres(2539),retrieveres(2330),retrieveres(2541),retrieveres(2331),retrieveres(2105),retrieveres(2043),retrieveres(2049),retrieveres(2160),retrieveres(2378),retrieveres(2380),retrieveres(2393),retrieveres(2310),retrieveres(2133),retrieveres(2352),retrieveres(2353),retrieveres(2269),retrieveres(2337),retrieveres(2519),retrieveres(2521),retrieveres(2532),retrieveres(2534),retrieveres(2424),retrieveres(2421),retrieveres(2420),retrieveres(2419),retrieveres(2484),retrieveres(2485),retrieveres(2560),retrieveres(2562),retrieveres(2416),retrieveres(2415),retrieveres(2486),retrieveres(2487),retrieveres(2506),retrieveres(2505),retrieveres(2712),retrieveres(2713),retrieveres(2206)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],transarray[2],transarray[2],NULL,NULL,transarray[24],transarray[3],transarray[15],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[6],transarray[16],transarray[24],transarray[3],transarray[10],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[13],transarray[6],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[18],transarray[19],transarray[18],transarray[19],transarray[18],transarray[19],transarray[18],transarray[19],transarray[18],transarray[19],transarray[16]},NULL,63);
	fastcopy(bra2_3__ket0_0term->data,bra2_3__ket0_0,bra2_3__ket0_0term->size);
	freearr(bra2_3__ket0_0term);
	queueremoval(2548);
	queueremoval(2209);
	queueremoval(2707);
	queueremoval(2221);
	queueremoval(2174);
	queueremoval(2176);
	queueremoval(2708);
	queueremoval(2113);
	queueremoval(2116);
	queueremoval(2709);
	queueremoval(2710);
	queueremoval(2711);
	queueremoval(2048);
	queueremoval(2058);
	queueremoval(2150);
	queueremoval(2580);
	queueremoval(2564);
	queueremoval(2596);
	queueremoval(2582);
	queueremoval(2361);
	queueremoval(2388);
	queueremoval(2131);
	queueremoval(2483);
	queueremoval(2537);
	queueremoval(2539);
	queueremoval(2330);
	queueremoval(2541);
	queueremoval(2331);
	queueremoval(2105);
	queueremoval(2043);
	queueremoval(2049);
	queueremoval(2160);
	queueremoval(2378);
	queueremoval(2380);
	queueremoval(2393);
	queueremoval(2310);
	queueremoval(2133);
	queueremoval(2352);
	queueremoval(2353);
	queueremoval(2269);
	queueremoval(2337);
	queueremoval(2519);
	queueremoval(2521);
	queueremoval(2532);
	queueremoval(2534);
	queueremoval(2424);
	queueremoval(2421);
	queueremoval(2420);
	queueremoval(2419);
	queueremoval(2484);
	queueremoval(2485);
	queueremoval(2560);
	queueremoval(2562);
	queueremoval(2416);
	queueremoval(2415);
	queueremoval(2486);
	queueremoval(2487);
	queueremoval(2506);
	queueremoval(2505);
	queueremoval(2712);
	queueremoval(2713);
	queueremoval(2206);
	struct doublearray *bra2_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2069),retrieveres(2038),retrieveres(2714),retrieveres(2091),gpphc,retrieveres(2183),retrieveres(2180),retrieveres(2398),retrieveres(2145),retrieveres(2139),retrieveres(2327),retrieveres(2339),retrieveres(2211),retrieveres(2382),retrieveres(2550),retrieveres(2151),retrieveres(2408),retrieveres(2405),retrieveres(2384),retrieveres(2488),retrieveres(2489),retrieveres(2232),retrieveres(2199),retrieveres(2261),retrieveres(2589),retrieveres(2569),retrieveres(2570),retrieveres(2598),retrieveres(2571),retrieveres(2558),retrieveres(2089),retrieveres(2092),retrieveres(2161),retrieveres(2411),retrieveres(2359),retrieveres(2387),retrieveres(2321),retrieveres(2202),retrieveres(2084),retrieveres(2586),retrieveres(2572),retrieveres(2188),retrieveres(2195),retrieveres(2590),retrieveres(2592),retrieveres(2715),retrieveres(2716),retrieveres(2165)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[14],transarray[8],transarray[10],transarray[25],transarray[25],transarray[5],transarray[2],transarray[2],transarray[25],transarray[5],transarray[4],transarray[23],transarray[4],transarray[4],transarray[23],transarray[4],transarray[19],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[23],transarray[4],transarray[13],transarray[6],transarray[18],transarray[19],transarray[18],transarray[19],transarray[16]},NULL,48);
	fastcopy(bra2_4__ket0_0term->data,bra2_4__ket0_0,bra2_4__ket0_0term->size);
	freearr(bra2_4__ket0_0term);
	queueremoval(2069);
	queueremoval(2038);
	queueremoval(2714);
	queueremoval(2091);
	queueremoval(2183);
	queueremoval(2180);
	queueremoval(2398);
	queueremoval(2145);
	queueremoval(2139);
	queueremoval(2327);
	queueremoval(2339);
	queueremoval(2211);
	queueremoval(2382);
	queueremoval(2550);
	queueremoval(2151);
	queueremoval(2408);
	queueremoval(2405);
	queueremoval(2384);
	queueremoval(2488);
	queueremoval(2489);
	queueremoval(2232);
	queueremoval(2199);
	queueremoval(2261);
	queueremoval(2589);
	queueremoval(2569);
	queueremoval(2570);
	queueremoval(2598);
	queueremoval(2571);
	queueremoval(2558);
	queueremoval(2089);
	queueremoval(2092);
	queueremoval(2161);
	queueremoval(2411);
	queueremoval(2359);
	queueremoval(2387);
	queueremoval(2321);
	queueremoval(2202);
	queueremoval(2084);
	queueremoval(2586);
	queueremoval(2572);
	queueremoval(2188);
	queueremoval(2195);
	queueremoval(2590);
	queueremoval(2592);
	queueremoval(2715);
	queueremoval(2716);
	queueremoval(2165);
	struct doublearray *bra2_5__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2169),retrieveres(2056),retrieveres(2717),retrieveres(2207),gpuhc,retrieveres(2137),retrieveres(2260),retrieveres(2568),retrieveres(2146),retrieveres(2148),retrieveres(2557),retrieveres(2490),retrieveres(2297),retrieveres(2057),retrieveres(2551),retrieveres(2152),retrieveres(2098),retrieveres(2097),retrieveres(2597),retrieveres(2233),retrieveres(2228),retrieveres(2389),retrieveres(2156),retrieveres(2400),retrieveres(2718),retrieveres(2719),retrieveres(2317),retrieveres(2720),retrieveres(2307),retrieveres(2491),retrieveres(2492),retrieveres(2047),retrieveres(2172),retrieveres(2162),retrieveres(2230),retrieveres(2216),retrieveres(2588),retrieveres(2322),retrieveres(2215),retrieveres(2311),retrieveres(2121),retrieveres(2306),retrieveres(2721),retrieveres(2325),retrieveres(2599),retrieveres(2291),retrieveres(2293),retrieveres(2313)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[24],transarray[8],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[4],transarray[4],transarray[13],transarray[4],transarray[16],transarray[26],transarray[26],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[4],transarray[13],transarray[6],transarray[16],transarray[11],transarray[16]},NULL,48);
	fastcopy(bra2_5__ket0_0term->data,bra2_5__ket0_0,bra2_5__ket0_0term->size);
	freearr(bra2_5__ket0_0term);
	queueremoval(2169);
	queueremoval(2056);
	queueremoval(2717);
	queueremoval(2207);
	queueremoval(2137);
	queueremoval(2260);
	queueremoval(2568);
	queueremoval(2146);
	queueremoval(2148);
	queueremoval(2557);
	queueremoval(2490);
	queueremoval(2297);
	queueremoval(2057);
	queueremoval(2551);
	queueremoval(2152);
	queueremoval(2098);
	queueremoval(2097);
	queueremoval(2597);
	queueremoval(2233);
	queueremoval(2228);
	queueremoval(2389);
	queueremoval(2156);
	queueremoval(2400);
	queueremoval(2718);
	queueremoval(2719);
	queueremoval(2317);
	queueremoval(2720);
	queueremoval(2307);
	queueremoval(2491);
	queueremoval(2492);
	queueremoval(2047);
	queueremoval(2172);
	queueremoval(2162);
	queueremoval(2230);
	queueremoval(2216);
	queueremoval(2588);
	queueremoval(2322);
	queueremoval(2215);
	queueremoval(2311);
	queueremoval(2121);
	queueremoval(2306);
	queueremoval(2721);
	queueremoval(2325);
	queueremoval(2599);
	queueremoval(2291);
	queueremoval(2293);
	queueremoval(2313);
	struct doublearray *bra2_6__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2196),retrieveres(2050),retrieveres(2722),retrieveres(2170),guphc,retrieveres(2257),retrieveres(2125),retrieveres(2493),retrieveres(2141),retrieveres(2140),retrieveres(2412),retrieveres(2494),retrieveres(2276),retrieveres(2552),retrieveres(2052),retrieveres(2153),retrieveres(2581),retrieveres(2565),retrieveres(2100),retrieveres(2583),retrieveres(2200),retrieveres(2157),retrieveres(2723),retrieveres(2365),retrieveres(2373),retrieveres(2724),retrieveres(2301),retrieveres(2270),retrieveres(2271),retrieveres(2495),retrieveres(2496),retrieveres(2108),retrieveres(2042),retrieveres(2163),retrieveres(2585),retrieveres(2515),retrieveres(2190),retrieveres(2394),retrieveres(2203),retrieveres(2122),retrieveres(2725),retrieveres(2371),retrieveres(2563),retrieveres(2392),retrieveres(2294),retrieveres(2292),retrieveres(2272)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[14],transarray[3],transarray[15],transarray[25],transarray[25],transarray[5],transarray[25],transarray[5],transarray[4],transarray[23],transarray[6],transarray[6],transarray[23],transarray[6],transarray[6],transarray[11],transarray[9],transarray[9],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[5],transarray[23],transarray[23],transarray[6],transarray[13],transarray[6],transarray[11],transarray[16],transarray[11]},NULL,47);
	fastcopy(bra2_6__ket0_0term->data,bra2_6__ket0_0,bra2_6__ket0_0term->size);
	freearr(bra2_6__ket0_0term);
	queueremoval(2196);
	queueremoval(2050);
	queueremoval(2722);
	queueremoval(2170);
	queueremoval(2257);
	queueremoval(2125);
	queueremoval(2493);
	queueremoval(2141);
	queueremoval(2140);
	queueremoval(2412);
	queueremoval(2494);
	queueremoval(2276);
	queueremoval(2552);
	queueremoval(2052);
	queueremoval(2153);
	queueremoval(2581);
	queueremoval(2565);
	queueremoval(2100);
	queueremoval(2583);
	queueremoval(2200);
	queueremoval(2157);
	queueremoval(2723);
	queueremoval(2365);
	queueremoval(2373);
	queueremoval(2724);
	queueremoval(2301);
	queueremoval(2270);
	queueremoval(2271);
	queueremoval(2495);
	queueremoval(2496);
	queueremoval(2108);
	queueremoval(2042);
	queueremoval(2163);
	queueremoval(2585);
	queueremoval(2515);
	queueremoval(2190);
	queueremoval(2394);
	queueremoval(2203);
	queueremoval(2122);
	queueremoval(2725);
	queueremoval(2371);
	queueremoval(2563);
	queueremoval(2392);
	queueremoval(2294);
	queueremoval(2292);
	queueremoval(2272);
	struct doublearray *bra2_7__ket0_0term=multisum((struct doublearray *[]) {retrieveres(2549),retrieveres(2036),retrieveres(2726),retrieveres(2545),guuhc,retrieveres(2175),retrieveres(2177),retrieveres(2727),retrieveres(2114),retrieveres(2117),retrieveres(2728),retrieveres(2729),retrieveres(2303),retrieveres(2060),retrieveres(2068),retrieveres(2078),retrieveres(2197),retrieveres(2198),retrieveres(2222),retrieveres(2584),retrieveres(2362),retrieveres(2390),retrieveres(2158),retrieveres(2546),retrieveres(2574),retrieveres(2576),retrieveres(2358),retrieveres(2309),retrieveres(2288),retrieveres(2171),retrieveres(2045),retrieveres(2040),retrieveres(2164),retrieveres(2379),retrieveres(2354),retrieveres(2381),retrieveres(2395),retrieveres(2273),retrieveres(2312),retrieveres(2123),retrieveres(2547),retrieveres(2579),retrieveres(2290),retrieveres(2236),retrieveres(2422),retrieveres(2423),retrieveres(2497),retrieveres(2498),retrieveres(2591),retrieveres(2593),retrieveres(2418),retrieveres(2417),retrieveres(2499),retrieveres(2500),retrieveres(2730),retrieveres(2731),retrieveres(2314)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[23],transarray[23],transarray[19],transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[6],transarray[13],transarray[6],transarray[6],transarray[16],transarray[24],transarray[3],transarray[10],transarray[25],transarray[25],transarray[5],transarray[25],transarray[25],transarray[5],transarray[4],transarray[13],transarray[6],transarray[13],transarray[6],transarray[11],transarray[16],transarray[11],transarray[16],transarray[18],transarray[19],transarray[18],transarray[19],transarray[18],transarray[19],transarray[18],transarray[19],transarray[16]},NULL,57);
	fastcopy(bra2_7__ket0_0term->data,bra2_7__ket0_0,bra2_7__ket0_0term->size);
	freearr(bra2_7__ket0_0term);
	queueremoval(2549);
	queueremoval(2036);
	queueremoval(2726);
	queueremoval(2545);
	queueremoval(2175);
	queueremoval(2177);
	queueremoval(2727);
	queueremoval(2114);
	queueremoval(2117);
	queueremoval(2728);
	queueremoval(2729);
	queueremoval(2303);
	queueremoval(2060);
	queueremoval(2068);
	queueremoval(2078);
	queueremoval(2197);
	queueremoval(2198);
	queueremoval(2222);
	queueremoval(2584);
	queueremoval(2362);
	queueremoval(2390);
	queueremoval(2158);
	queueremoval(2546);
	queueremoval(2574);
	queueremoval(2576);
	queueremoval(2358);
	queueremoval(2309);
	queueremoval(2288);
	queueremoval(2171);
	queueremoval(2045);
	queueremoval(2040);
	queueremoval(2164);
	queueremoval(2379);
	queueremoval(2354);
	queueremoval(2381);
	queueremoval(2395);
	queueremoval(2273);
	queueremoval(2312);
	queueremoval(2123);
	queueremoval(2547);
	queueremoval(2579);
	queueremoval(2290);
	queueremoval(2236);
	queueremoval(2422);
	queueremoval(2423);
	queueremoval(2497);
	queueremoval(2498);
	queueremoval(2591);
	queueremoval(2593);
	queueremoval(2418);
	queueremoval(2417);
	queueremoval(2499);
	queueremoval(2500);
	queueremoval(2730);
	queueremoval(2731);
	queueremoval(2314);

	freeallbutdata(fhh);
	freeallbutdata(fhc);
	freeallbutdata(fhp);
	freeallbutdata(fhu);
	freeallbutdata(fch);
	freeallbutdata(fcc);
	freeallbutdata(fcp);
	freeallbutdata(fcu);
	freeallbutdata(fph);
	freeallbutdata(fpc);
	freeallbutdata(fpp);
	freeallbutdata(fpu);
	freeallbutdata(fuh);
	freeallbutdata(fuc);
	freeallbutdata(fup);
	freeallbutdata(fuu);
	freeallbutdata(ghhhh);
	freeallbutdata(ghhhc);
	freeallbutdata(ghhhp);
	freeallbutdata(ghhhu);
	freeallbutdata(ghhch);
	freeallbutdata(ghhcc);
	freeallbutdata(ghhcp);
	freeallbutdata(ghhcu);
	freeallbutdata(ghhph);
	freeallbutdata(ghhpc);
	freeallbutdata(ghhpp);
	freeallbutdata(ghhpu);
	freeallbutdata(ghhuh);
	freeallbutdata(ghhuc);
	freeallbutdata(ghhup);
	freeallbutdata(ghhuu);
	freeallbutdata(ghchh);
	freeallbutdata(ghchc);
	freeallbutdata(ghchp);
	freeallbutdata(ghchu);
	freeallbutdata(ghcch);
	freeallbutdata(ghccc);
	freeallbutdata(ghccp);
	freeallbutdata(ghccu);
	freeallbutdata(ghcph);
	freeallbutdata(ghcpc);
	freeallbutdata(ghcpp);
	freeallbutdata(ghcpu);
	freeallbutdata(ghcuh);
	freeallbutdata(ghcuc);
	freeallbutdata(ghcup);
	freeallbutdata(ghcuu);
	freeallbutdata(ghphh);
	freeallbutdata(ghphc);
	freeallbutdata(ghphp);
	freeallbutdata(ghphu);
	freeallbutdata(ghpch);
	freeallbutdata(ghpcc);
	freeallbutdata(ghpcp);
	freeallbutdata(ghpcu);
	freeallbutdata(ghpph);
	freeallbutdata(ghppc);
	freeallbutdata(ghppp);
	freeallbutdata(ghppu);
	freeallbutdata(ghpuh);
	freeallbutdata(ghpuc);
	freeallbutdata(ghpup);
	freeallbutdata(ghpuu);
	freeallbutdata(ghuhh);
	freeallbutdata(ghuhc);
	freeallbutdata(ghuhp);
	freeallbutdata(ghuhu);
	freeallbutdata(ghuch);
	freeallbutdata(ghucc);
	freeallbutdata(ghucp);
	freeallbutdata(ghucu);
	freeallbutdata(ghuph);
	freeallbutdata(ghupc);
	freeallbutdata(ghupp);
	freeallbutdata(ghupu);
	freeallbutdata(ghuuh);
	freeallbutdata(ghuuc);
	freeallbutdata(ghuup);
	freeallbutdata(ghuuu);
	freeallbutdata(gchhh);
	freeallbutdata(gchhc);
	freeallbutdata(gchhp);
	freeallbutdata(gchhu);
	freeallbutdata(gchch);
	freeallbutdata(gchcc);
	freeallbutdata(gchcp);
	freeallbutdata(gchcu);
	freeallbutdata(gchph);
	freeallbutdata(gchpc);
	freeallbutdata(gchpp);
	freeallbutdata(gchpu);
	freeallbutdata(gchuh);
	freeallbutdata(gchuc);
	freeallbutdata(gchup);
	freeallbutdata(gchuu);
	freeallbutdata(gcchh);
	freeallbutdata(gcchc);
	freeallbutdata(gcchp);
	freeallbutdata(gcchu);
	freeallbutdata(gccch);
	freeallbutdata(gcccc);
	freeallbutdata(gcccp);
	freeallbutdata(gcccu);
	freeallbutdata(gccph);
	freeallbutdata(gccpc);
	freeallbutdata(gccpp);
	freeallbutdata(gccpu);
	freeallbutdata(gccuh);
	freeallbutdata(gccuc);
	freeallbutdata(gccup);
	freeallbutdata(gccuu);
	freeallbutdata(gcphh);
	freeallbutdata(gcphc);
	freeallbutdata(gcphp);
	freeallbutdata(gcphu);
	freeallbutdata(gcpch);
	freeallbutdata(gcpcc);
	freeallbutdata(gcpcp);
	freeallbutdata(gcpcu);
	freeallbutdata(gcpph);
	freeallbutdata(gcppc);
	freeallbutdata(gcppp);
	freeallbutdata(gcppu);
	freeallbutdata(gcpuh);
	freeallbutdata(gcpuc);
	freeallbutdata(gcpup);
	freeallbutdata(gcpuu);
	freeallbutdata(gcuhh);
	freeallbutdata(gcuhc);
	freeallbutdata(gcuhp);
	freeallbutdata(gcuhu);
	freeallbutdata(gcuch);
	freeallbutdata(gcucc);
	freeallbutdata(gcucp);
	freeallbutdata(gcucu);
	freeallbutdata(gcuph);
	freeallbutdata(gcupc);
	freeallbutdata(gcupp);
	freeallbutdata(gcupu);
	freeallbutdata(gcuuh);
	freeallbutdata(gcuuc);
	freeallbutdata(gcuup);
	freeallbutdata(gcuuu);
	freeallbutdata(gphhh);
	freeallbutdata(gphhc);
	freeallbutdata(gphhp);
	freeallbutdata(gphhu);
	freeallbutdata(gphch);
	freeallbutdata(gphcc);
	freeallbutdata(gphcp);
	freeallbutdata(gphcu);
	freeallbutdata(gphph);
	freeallbutdata(gphpc);
	freeallbutdata(gphpp);
	freeallbutdata(gphpu);
	freeallbutdata(gphuh);
	freeallbutdata(gphuc);
	freeallbutdata(gphup);
	freeallbutdata(gphuu);
	freeallbutdata(gpchh);
	freeallbutdata(gpchc);
	freeallbutdata(gpchp);
	freeallbutdata(gpchu);
	freeallbutdata(gpcch);
	freeallbutdata(gpccc);
	freeallbutdata(gpccp);
	freeallbutdata(gpccu);
	freeallbutdata(gpcph);
	freeallbutdata(gpcpc);
	freeallbutdata(gpcpp);
	freeallbutdata(gpcpu);
	freeallbutdata(gpcuh);
	freeallbutdata(gpcuc);
	freeallbutdata(gpcup);
	freeallbutdata(gpcuu);
	freeallbutdata(gpphh);
	freeallbutdata(gpphc);
	freeallbutdata(gpphp);
	freeallbutdata(gpphu);
	freeallbutdata(gppch);
	freeallbutdata(gppcc);
	freeallbutdata(gppcp);
	freeallbutdata(gppcu);
	freeallbutdata(gppph);
	freeallbutdata(gpppc);
	freeallbutdata(gpppp);
	freeallbutdata(gpppu);
	freeallbutdata(gppuh);
	freeallbutdata(gppuc);
	freeallbutdata(gppup);
	freeallbutdata(gppuu);
	freeallbutdata(gpuhh);
	freeallbutdata(gpuhc);
	freeallbutdata(gpuhp);
	freeallbutdata(gpuhu);
	freeallbutdata(gpuch);
	freeallbutdata(gpucc);
	freeallbutdata(gpucp);
	freeallbutdata(gpucu);
	freeallbutdata(gpuph);
	freeallbutdata(gpupc);
	freeallbutdata(gpupp);
	freeallbutdata(gpupu);
	freeallbutdata(gpuuh);
	freeallbutdata(gpuuc);
	freeallbutdata(gpuup);
	freeallbutdata(gpuuu);
	freeallbutdata(guhhh);
	freeallbutdata(guhhc);
	freeallbutdata(guhhp);
	freeallbutdata(guhhu);
	freeallbutdata(guhch);
	freeallbutdata(guhcc);
	freeallbutdata(guhcp);
	freeallbutdata(guhcu);
	freeallbutdata(guhph);
	freeallbutdata(guhpc);
	freeallbutdata(guhpp);
	freeallbutdata(guhpu);
	freeallbutdata(guhuh);
	freeallbutdata(guhuc);
	freeallbutdata(guhup);
	freeallbutdata(guhuu);
	freeallbutdata(guchh);
	freeallbutdata(guchc);
	freeallbutdata(guchp);
	freeallbutdata(guchu);
	freeallbutdata(gucch);
	freeallbutdata(guccc);
	freeallbutdata(guccp);
	freeallbutdata(guccu);
	freeallbutdata(gucph);
	freeallbutdata(gucpc);
	freeallbutdata(gucpp);
	freeallbutdata(gucpu);
	freeallbutdata(gucuh);
	freeallbutdata(gucuc);
	freeallbutdata(gucup);
	freeallbutdata(gucuu);
	freeallbutdata(guphh);
	freeallbutdata(guphc);
	freeallbutdata(guphp);
	freeallbutdata(guphu);
	freeallbutdata(gupch);
	freeallbutdata(gupcc);
	freeallbutdata(gupcp);
	freeallbutdata(gupcu);
	freeallbutdata(gupph);
	freeallbutdata(guppc);
	freeallbutdata(guppp);
	freeallbutdata(guppu);
	freeallbutdata(gupuh);
	freeallbutdata(gupuc);
	freeallbutdata(gupup);
	freeallbutdata(gupuu);
	freeallbutdata(guuhh);
	freeallbutdata(guuhc);
	freeallbutdata(guuhp);
	freeallbutdata(guuhu);
	freeallbutdata(guuch);
	freeallbutdata(guucc);
	freeallbutdata(guucp);
	freeallbutdata(guucu);
	freeallbutdata(guuph);
	freeallbutdata(guupc);
	freeallbutdata(guupp);
	freeallbutdata(guupu);
	freeallbutdata(guuuh);
	freeallbutdata(guuuc);
	freeallbutdata(guuup);
	freeallbutdata(guuuu);
	freeallbutdata(gahhhh);
	freeallbutdata(gahhhc);
	freeallbutdata(gahhhp);
	freeallbutdata(gahhhu);
	freeallbutdata(gahhch);
	freeallbutdata(gahhcc);
	freeallbutdata(gahhcp);
	freeallbutdata(gahhcu);
	freeallbutdata(gahhph);
	freeallbutdata(gahhpc);
	freeallbutdata(gahhpp);
	freeallbutdata(gahhpu);
	freeallbutdata(gahhuh);
	freeallbutdata(gahhuc);
	freeallbutdata(gahhup);
	freeallbutdata(gahhuu);
	freeallbutdata(gahchh);
	freeallbutdata(gahchc);
	freeallbutdata(gahchp);
	freeallbutdata(gahchu);
	freeallbutdata(gahcch);
	freeallbutdata(gahccc);
	freeallbutdata(gahccp);
	freeallbutdata(gahccu);
	freeallbutdata(gahcph);
	freeallbutdata(gahcpc);
	freeallbutdata(gahcpp);
	freeallbutdata(gahcpu);
	freeallbutdata(gahcuh);
	freeallbutdata(gahcuc);
	freeallbutdata(gahcup);
	freeallbutdata(gahcuu);
	freeallbutdata(gahphh);
	freeallbutdata(gahphc);
	freeallbutdata(gahphp);
	freeallbutdata(gahphu);
	freeallbutdata(gahpch);
	freeallbutdata(gahpcc);
	freeallbutdata(gahpcp);
	freeallbutdata(gahpcu);
	freeallbutdata(gahpph);
	freeallbutdata(gahppc);
	freeallbutdata(gahppp);
	freeallbutdata(gahppu);
	freeallbutdata(gahpuh);
	freeallbutdata(gahpuc);
	freeallbutdata(gahpup);
	freeallbutdata(gahpuu);
	freeallbutdata(gahuhh);
	freeallbutdata(gahuhc);
	freeallbutdata(gahuhp);
	freeallbutdata(gahuhu);
	freeallbutdata(gahuch);
	freeallbutdata(gahucc);
	freeallbutdata(gahucp);
	freeallbutdata(gahucu);
	freeallbutdata(gahuph);
	freeallbutdata(gahupc);
	freeallbutdata(gahupp);
	freeallbutdata(gahupu);
	freeallbutdata(gahuuh);
	freeallbutdata(gahuuc);
	freeallbutdata(gahuup);
	freeallbutdata(gahuuu);
	freeallbutdata(gachhh);
	freeallbutdata(gachhc);
	freeallbutdata(gachhp);
	freeallbutdata(gachhu);
	freeallbutdata(gachch);
	freeallbutdata(gachcc);
	freeallbutdata(gachcp);
	freeallbutdata(gachcu);
	freeallbutdata(gachph);
	freeallbutdata(gachpc);
	freeallbutdata(gachpp);
	freeallbutdata(gachpu);
	freeallbutdata(gachuh);
	freeallbutdata(gachuc);
	freeallbutdata(gachup);
	freeallbutdata(gachuu);
	freeallbutdata(gacchh);
	freeallbutdata(gacchc);
	freeallbutdata(gacchp);
	freeallbutdata(gacchu);
	freeallbutdata(gaccch);
	freeallbutdata(gacccc);
	freeallbutdata(gacccp);
	freeallbutdata(gacccu);
	freeallbutdata(gaccph);
	freeallbutdata(gaccpc);
	freeallbutdata(gaccpp);
	freeallbutdata(gaccpu);
	freeallbutdata(gaccuh);
	freeallbutdata(gaccuc);
	freeallbutdata(gaccup);
	freeallbutdata(gaccuu);
	freeallbutdata(gacphh);
	freeallbutdata(gacphc);
	freeallbutdata(gacphp);
	freeallbutdata(gacphu);
	freeallbutdata(gacpch);
	freeallbutdata(gacpcc);
	freeallbutdata(gacpcp);
	freeallbutdata(gacpcu);
	freeallbutdata(gacpph);
	freeallbutdata(gacppc);
	freeallbutdata(gacppp);
	freeallbutdata(gacppu);
	freeallbutdata(gacpuh);
	freeallbutdata(gacpuc);
	freeallbutdata(gacpup);
	freeallbutdata(gacpuu);
	freeallbutdata(gacuhh);
	freeallbutdata(gacuhc);
	freeallbutdata(gacuhp);
	freeallbutdata(gacuhu);
	freeallbutdata(gacuch);
	freeallbutdata(gacucc);
	freeallbutdata(gacucp);
	freeallbutdata(gacucu);
	freeallbutdata(gacuph);
	freeallbutdata(gacupc);
	freeallbutdata(gacupp);
	freeallbutdata(gacupu);
	freeallbutdata(gacuuh);
	freeallbutdata(gacuuc);
	freeallbutdata(gacuup);
	freeallbutdata(gacuuu);
	freeallbutdata(gaphhh);
	freeallbutdata(gaphhc);
	freeallbutdata(gaphhp);
	freeallbutdata(gaphhu);
	freeallbutdata(gaphch);
	freeallbutdata(gaphcc);
	freeallbutdata(gaphcp);
	freeallbutdata(gaphcu);
	freeallbutdata(gaphph);
	freeallbutdata(gaphpc);
	freeallbutdata(gaphpp);
	freeallbutdata(gaphpu);
	freeallbutdata(gaphuh);
	freeallbutdata(gaphuc);
	freeallbutdata(gaphup);
	freeallbutdata(gaphuu);
	freeallbutdata(gapchh);
	freeallbutdata(gapchc);
	freeallbutdata(gapchp);
	freeallbutdata(gapchu);
	freeallbutdata(gapcch);
	freeallbutdata(gapccc);
	freeallbutdata(gapccp);
	freeallbutdata(gapccu);
	freeallbutdata(gapcph);
	freeallbutdata(gapcpc);
	freeallbutdata(gapcpp);
	freeallbutdata(gapcpu);
	freeallbutdata(gapcuh);
	freeallbutdata(gapcuc);
	freeallbutdata(gapcup);
	freeallbutdata(gapcuu);
	freeallbutdata(gapphh);
	freeallbutdata(gapphc);
	freeallbutdata(gapphp);
	freeallbutdata(gapphu);
	freeallbutdata(gappch);
	freeallbutdata(gappcc);
	freeallbutdata(gappcp);
	freeallbutdata(gappcu);
	freeallbutdata(gappph);
	freeallbutdata(gapppc);
	freeallbutdata(gapppp);
	freeallbutdata(gapppu);
	freeallbutdata(gappuh);
	freeallbutdata(gappuc);
	freeallbutdata(gappup);
	freeallbutdata(gappuu);
	freeallbutdata(gapuhh);
	freeallbutdata(gapuhc);
	freeallbutdata(gapuhp);
	freeallbutdata(gapuhu);
	freeallbutdata(gapuch);
	freeallbutdata(gapucc);
	freeallbutdata(gapucp);
	freeallbutdata(gapucu);
	freeallbutdata(gapuph);
	freeallbutdata(gapupc);
	freeallbutdata(gapupp);
	freeallbutdata(gapupu);
	freeallbutdata(gapuuh);
	freeallbutdata(gapuuc);
	freeallbutdata(gapuup);
	freeallbutdata(gapuuu);
	freeallbutdata(gauhhh);
	freeallbutdata(gauhhc);
	freeallbutdata(gauhhp);
	freeallbutdata(gauhhu);
	freeallbutdata(gauhch);
	freeallbutdata(gauhcc);
	freeallbutdata(gauhcp);
	freeallbutdata(gauhcu);
	freeallbutdata(gauhph);
	freeallbutdata(gauhpc);
	freeallbutdata(gauhpp);
	freeallbutdata(gauhpu);
	freeallbutdata(gauhuh);
	freeallbutdata(gauhuc);
	freeallbutdata(gauhup);
	freeallbutdata(gauhuu);
	freeallbutdata(gauchh);
	freeallbutdata(gauchc);
	freeallbutdata(gauchp);
	freeallbutdata(gauchu);
	freeallbutdata(gaucch);
	freeallbutdata(gauccc);
	freeallbutdata(gauccp);
	freeallbutdata(gauccu);
	freeallbutdata(gaucph);
	freeallbutdata(gaucpc);
	freeallbutdata(gaucpp);
	freeallbutdata(gaucpu);
	freeallbutdata(gaucuh);
	freeallbutdata(gaucuc);
	freeallbutdata(gaucup);
	freeallbutdata(gaucuu);
	freeallbutdata(gauphh);
	freeallbutdata(gauphc);
	freeallbutdata(gauphp);
	freeallbutdata(gauphu);
	freeallbutdata(gaupch);
	freeallbutdata(gaupcc);
	freeallbutdata(gaupcp);
	freeallbutdata(gaupcu);
	freeallbutdata(gaupph);
	freeallbutdata(gauppc);
	freeallbutdata(gauppp);
	freeallbutdata(gauppu);
	freeallbutdata(gaupuh);
	freeallbutdata(gaupuc);
	freeallbutdata(gaupup);
	freeallbutdata(gaupuu);
	freeallbutdata(gauuhh);
	freeallbutdata(gauuhc);
	freeallbutdata(gauuhp);
	freeallbutdata(gauuhu);
	freeallbutdata(gauuch);
	freeallbutdata(gauucc);
	freeallbutdata(gauucp);
	freeallbutdata(gauucu);
	freeallbutdata(gauuph);
	freeallbutdata(gauupc);
	freeallbutdata(gauupp);
	freeallbutdata(gauupu);
	freeallbutdata(gauuuh);
	freeallbutdata(gauuuc);
	freeallbutdata(gauuup);
	freeallbutdata(gauuuu);

	freeallbutdata(t1_0);
	freeallbutdata(t1_1);
	freeallbutdata(t1_2);
	freeallbutdata(t1_3);
	freeallbutdata(t2_0);
	freeallbutdata(t2_1);
	freeallbutdata(t2_12);
	freeallbutdata(t2_13);
	freeallbutdata(t2_15);
	freeallbutdata(t2_3);
	freeallbutdata(t2_4);
	freeallbutdata(t2_5);
	freeallbutdata(t2_6);
	freeallbutdata(t2_7);

	freearr(t2hat_0);
	freearr(t2hat_1);
	freearr(t2hat_2);
	freearr(t2hat_3);
	
	cleanupengine();
}



