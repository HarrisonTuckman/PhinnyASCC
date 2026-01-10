#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void energy0(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
	struct doublearray *fcp=*hams++;
	struct doublearray *fcu=*hams++;
	struct doublearray *fhp=*hams++;
	struct doublearray *fhu=*hams++;
	struct doublearray *gaccpu=*hams++;
	struct doublearray *gaccpw=*hams++;
	struct doublearray *gaccuu=*hams++;
	struct doublearray *gaccuw=*hams++;
	struct doublearray *gacxpu=*hams++;
	struct doublearray *gacxpw=*hams++;
	struct doublearray *gacxup=*hams++;
	struct doublearray *gacxuu=*hams++;
	struct doublearray *gacxuw=*hams++;
	struct doublearray *gahcpu=*hams++;
	struct doublearray *gahcpw=*hams++;
	struct doublearray *gahcup=*hams++;
	struct doublearray *gahcuu=*hams++;
	struct doublearray *gahcuw=*hams++;
	struct doublearray *gahcwp=*hams++;
	struct doublearray *gahcwu=*hams++;
	struct doublearray *gahxpu=*hams++;
	struct doublearray *gahxpw=*hams++;
	struct doublearray *gahxup=*hams++;
	struct doublearray *gahxuu=*hams++;
	struct doublearray *gahxuw=*hams++;
	struct doublearray *gccpp=*hams++;
	struct doublearray *gccpu=*hams++;
	struct doublearray *gccpw=*hams++;
	struct doublearray *gccup=*hams++;
	struct doublearray *gccuu=*hams++;
	struct doublearray *gccuw=*hams++;
	struct doublearray *gccwp=*hams++;
	struct doublearray *gccwu=*hams++;
	struct doublearray *gchpp=*hams++;
	struct doublearray *gchpu=*hams++;
	struct doublearray *gchpw=*hams++;
	struct doublearray *gchup=*hams++;
	struct doublearray *gchuu=*hams++;
	struct doublearray *gchuw=*hams++;
	struct doublearray *gchwp=*hams++;
	struct doublearray *gchwu=*hams++;
	struct doublearray *gcxpp=*hams++;
	struct doublearray *gcxpu=*hams++;
	struct doublearray *gcxpw=*hams++;
	struct doublearray *gcxup=*hams++;
	struct doublearray *gcxuu=*hams++;
	struct doublearray *gcxuw=*hams++;
	struct doublearray *ghcpp=*hams++;
	struct doublearray *ghcpu=*hams++;
	struct doublearray *ghcpw=*hams++;
	struct doublearray *ghcup=*hams++;
	struct doublearray *ghcuu=*hams++;
	struct doublearray *ghcuw=*hams++;
	struct doublearray *ghcwp=*hams++;
	struct doublearray *ghcwu=*hams++;
	struct doublearray *ghhpp=*hams++;
	struct doublearray *ghhpu=*hams++;
	struct doublearray *ghhpw=*hams++;
	struct doublearray *ghhup=*hams++;
	struct doublearray *ghhuu=*hams++;
	struct doublearray *ghhuw=*hams++;
	struct doublearray *ghhwp=*hams++;
	struct doublearray *ghhwu=*hams++;
	struct doublearray *ghxpp=*hams++;
	struct doublearray *ghxpu=*hams++;
	struct doublearray *ghxpw=*hams++;
	struct doublearray *ghxup=*hams++;
	struct doublearray *ghxuu=*hams++;
	struct doublearray *ghxuw=*hams++;
	struct doublearray *gxcpp=*hams++;
	struct doublearray *gxcpu=*hams++;
	struct doublearray *gxcup=*hams++;
	struct doublearray *gxcuu=*hams++;
	struct doublearray *gxcwp=*hams++;
	struct doublearray *gxcwu=*hams++;
	struct doublearray *gxhpp=*hams++;
	struct doublearray *gxhpu=*hams++;
	struct doublearray *gxhup=*hams++;
	struct doublearray *gxhuu=*hams++;
	struct doublearray *gxhwp=*hams++;
	struct doublearray *gxhwu=*hams++;

	struct doublearray *t1_0=*T++;
	struct doublearray *t1_1=*T++;
	struct doublearray *t1_3=*T++;
	struct doublearray *t1_4=*T++;
	struct doublearray *t2_0=*T++;
	struct doublearray *t2_36=*T++;
	struct doublearray *t2_37=*T++;
	struct doublearray *t2_40=*T++;
	struct doublearray *t2_1=*T++;
	struct doublearray *t2_4=*T++;
	struct doublearray *t2_9=*T++;
	struct doublearray *t2_10=*T++;
	struct doublearray *t2_12=*T++;
	struct doublearray *t2_13=*T++;
	struct doublearray *t3_0=*T++;
	struct doublearray *t3_2=*T++;
	struct doublearray *t3_5=*T++;
	struct doublearray *t3_18=*T++;
	struct doublearray *t3_24=*T++;
	struct doublearray *t1_2=*T++;
	struct doublearray *t1_5=*T++;
	struct doublearray *t1_6=*T++;
	struct doublearray *t1_7=*T++;
	struct doublearray *t1_8=*T++;
	struct doublearray *t2_11=*T++;
	struct doublearray *t2_14=*T++;
	struct doublearray *t2_15=*T++;
	struct doublearray *t2_16=*T++;
	struct doublearray *t2_17=*T++;
	struct doublearray *t2_18=*T++;
	struct doublearray *t2_19=*T++;
	struct doublearray *t2_2=*T++;
	struct doublearray *t2_20=*T++;
	struct doublearray *t2_21=*T++;
	struct doublearray *t2_22=*T++;
	struct doublearray *t2_23=*T++;
	struct doublearray *t2_24=*T++;
	struct doublearray *t2_25=*T++;
	struct doublearray *t2_26=*T++;
	struct doublearray *t2_38=*T++;
	struct doublearray *t2_41=*T++;
	struct doublearray *t2_44=*T++;
	struct doublearray *t2_45=*T++;
	struct doublearray *t2_46=*T++;
	struct doublearray *t2_47=*T++;
	struct doublearray *t2_48=*T++;
	struct doublearray *t2_49=*T++;
	struct doublearray *t2_5=*T++;
	struct doublearray *t2_50=*T++;
	struct doublearray *t2_51=*T++;
	struct doublearray *t2_52=*T++;
	struct doublearray *t2_53=*T++;
	struct doublearray *t2_72=*T++;
	struct doublearray *t2_73=*T++;
	struct doublearray *t2_74=*T++;
	struct doublearray *t2_76=*T++;
	struct doublearray *t2_77=*T++;
	struct doublearray *t2_8=*T++;
	struct doublearray *t2_80=*T++;
	struct doublearray *t3_1=*T++;
	struct doublearray *t3_10=*T++;
	struct doublearray *t3_11=*T++;
	struct doublearray *t3_12=*T++;
	struct doublearray *t3_13=*T++;
	struct doublearray *t3_14=*T++;
	struct doublearray *t3_15=*T++;
	struct doublearray *t3_16=*T++;
	struct doublearray *t3_17=*T++;
	struct doublearray *t3_19=*T++;
	struct doublearray *t3_20=*T++;
	struct doublearray *t3_21=*T++;
	struct doublearray *t3_22=*T++;
	struct doublearray *t3_23=*T++;
	struct doublearray *t3_25=*T++;
	struct doublearray *t3_26=*T++;
	struct doublearray *t3_27=*T++;
	struct doublearray *t3_28=*T++;
	struct doublearray *t3_29=*T++;
	struct doublearray *t3_3=*T++;
	struct doublearray *t3_30=*T++;
	struct doublearray *t3_31=*T++;
	struct doublearray *t3_4=*T++;
	struct doublearray *t3_6=*T++;
	struct doublearray *t3_7=*T++;
	struct doublearray *t3_8=*T++;
	struct doublearray *t3_9=*T++;

	struct doublearray *t2hat_0=*defT++;
	struct doublearray *t2hat_10=*defT++;
	struct doublearray *t2hat_12=*defT++;
	struct doublearray *t2hat_2=*defT++;

	double *bra0_0__ket0_0=*allbras++;

	//x0
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gxcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gacxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x2
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gxcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gacxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x4
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gxcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x5
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gacxup},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x6
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw,gccwu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x7
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccuw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x8
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {0.5,1.0},(size_t *[]) {transarray[4],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x9
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x10
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x11
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x12
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x13
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x14
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw,gxcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x15
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gacxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x16
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gxcup},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x17
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gacxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x18
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x19
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x20
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw,gccwp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x21
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x22
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccup},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x23
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x24
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x25
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x26
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x27
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x28
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x29
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x30
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x31
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x32
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x33
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw,gxhwu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x34
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw,gahxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x35
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu,gxhuu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x36
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu,gahxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x37
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup,gxhpu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x38
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup,gahxup},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x39
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw,gchwu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x40
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw,gahcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x41
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gchuu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x42
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x43
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x44
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x45
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x46
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw,gxhwp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x47
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw,gahxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x48
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu,gxhup},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x49
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu,gahxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x50
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x51
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x52
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw,gchwp},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x53
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw,gahcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x54
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gchup},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[4]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x55
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[3],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x56
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x57
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x58
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x59
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x60
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x61
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x62
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	runbatch();
	//x64
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,fcp,retrieveres(14),retrieveres(15),retrieveres(16),retrieveres(17),retrieveres(18),retrieveres(19),retrieveres(20),retrieveres(21),retrieveres(22),retrieveres(23),retrieveres(24),retrieveres(25),retrieveres(26),retrieveres(27),retrieveres(28),retrieveres(29),retrieveres(30),retrieveres(31),retrieveres(32)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,21),1,0,1);
	queueremoval(14);
	queueremoval(15);
	queueremoval(16);
	queueremoval(17);
	queueremoval(18);
	queueremoval(19);
	queueremoval(20);
	queueremoval(21);
	queueremoval(22);
	queueremoval(23);
	queueremoval(24);
	queueremoval(25);
	queueremoval(26);
	queueremoval(27);
	queueremoval(28);
	queueremoval(29);
	queueremoval(30);
	queueremoval(31);
	queueremoval(32);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x71
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,fhp,retrieveres(46),retrieveres(47),retrieveres(48),retrieveres(49),retrieveres(50),retrieveres(51),retrieveres(52),retrieveres(53),retrieveres(54),retrieveres(55),retrieveres(56),retrieveres(57),retrieveres(58),retrieveres(59),retrieveres(60),retrieveres(61),retrieveres(62)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,19),1,0,1);
	queueremoval(46);
	queueremoval(47);
	queueremoval(48);
	queueremoval(49);
	queueremoval(50);
	queueremoval(51);
	queueremoval(52);
	queueremoval(53);
	queueremoval(54);
	queueremoval(55);
	queueremoval(56);
	queueremoval(57);
	queueremoval(58);
	queueremoval(59);
	queueremoval(60);
	queueremoval(61);
	queueremoval(62);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x63
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,fcu,retrieveres(0),retrieveres(1),retrieveres(2),retrieveres(3),retrieveres(4),retrieveres(5),retrieveres(6),retrieveres(7),retrieveres(8),retrieveres(9),retrieveres(10),retrieveres(11),retrieveres(12),retrieveres(13)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),1,0,1);
	queueremoval(0);
	queueremoval(1);
	queueremoval(2);
	queueremoval(3);
	queueremoval(4);
	queueremoval(5);
	queueremoval(6);
	queueremoval(7);
	queueremoval(8);
	queueremoval(9);
	queueremoval(10);
	queueremoval(11);
	queueremoval(12);
	queueremoval(13);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x70
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,fhu,retrieveres(33),retrieveres(34),retrieveres(35),retrieveres(36),retrieveres(37),retrieveres(38),retrieveres(39),retrieveres(40),retrieveres(41),retrieveres(42),retrieveres(43),retrieveres(44),retrieveres(45)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),1,0,1);
	queueremoval(33);
	queueremoval(34);
	queueremoval(35);
	queueremoval(36);
	queueremoval(37);
	queueremoval(38);
	queueremoval(39);
	queueremoval(40);
	queueremoval(41);
	queueremoval(42);
	queueremoval(43);
	queueremoval(44);
	queueremoval(45);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x65
	pushlhs(t2_40,-1,0,0);
	pushrhs(gccuu,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x66
	pushlhs(t2hat_12,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gaccuu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,0.25,0);
	//x67
	pushlhs(t2_37,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup,gccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x68
	pushlhs(t2hat_10,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gaccpu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,0.5,0);
	//x69
	pushlhs(t2_36,-1,0,0);
	pushrhs(gccpp,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x72
	pushlhs(t2_13,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu,ghcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x73
	pushlhs(t2hat_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,gahcuu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,0.5,0);
	//x74
	pushlhs(t2_10,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup,ghcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x75
	pushlhs(t2_12,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu,ghcup},(double []) {1.0,1.0},(size_t *[]) {transarray[5],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x76
	pushlhs(t2hat_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,gahcpu},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x77
	pushlhs(t2_9,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp,ghcpp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x78
	pushlhs(t2_4,-1,0,0);
	pushrhs(ghhuu,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x79
	pushlhs(t2_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup,ghhpu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],NULL},NULL,2),3,0,1);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	//x80
	pushlhs(t2_0,-1,0,0);
	pushrhs(ghhpp,3,0,0);
	pushres(initializeanything((size_t []) {1},1),NULL,(size_t []) {1},NULL,1,1.0,0);
	runbatch();
	struct doublearray *bra0_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(65),retrieveres(63),retrieveres(67),retrieveres(68),retrieveres(69),retrieveres(70),retrieveres(71),retrieveres(66),retrieveres(64),retrieveres(72),retrieveres(73),retrieveres(74),retrieveres(75),retrieveres(76),retrieveres(77),retrieveres(78),retrieveres(79),retrieveres(80)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18);
	fastcopy(bra0_0__ket0_0term->data,bra0_0__ket0_0,bra0_0__ket0_0term->size);
	freearr(bra0_0__ket0_0term);
	queueremoval(65);
	queueremoval(63);
	queueremoval(67);
	queueremoval(68);
	queueremoval(69);
	queueremoval(70);
	queueremoval(71);
	queueremoval(66);
	queueremoval(64);
	queueremoval(72);
	queueremoval(73);
	queueremoval(74);
	queueremoval(75);
	queueremoval(76);
	queueremoval(77);
	queueremoval(78);
	queueremoval(79);
	queueremoval(80);
}
