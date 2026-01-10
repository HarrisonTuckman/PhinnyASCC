#include <stdio.h>
#include <stdlib.h>
#include <omp.h>
#include "array.h"

void update(double **T,double **resT,double **delta,const double f,const double S2,const size_t s,const size_t n,const size_t v){
	const size_t c=n-s;
	const size_t u=v-s;

	struct doublearray *t1_0=makearrwithdata((size_t []) {s,s},NULL,2,*T++);
	struct doublearray *t1_1=makearrwithdata((size_t []) {s,u},NULL,2,*T++);
	struct doublearray *t1_2=makearrwithdata((size_t []) {c,s},NULL,2,*T++);
	struct doublearray *t1_3=makearrwithdata((size_t []) {c,u},NULL,2,*T++);
	struct doublearray *t2_0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*T++);
	struct doublearray *t2_12=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*T++);
	struct doublearray *t2_13=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*T++);
	struct doublearray *t2_15=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*T++);
	struct doublearray *t2_1=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*T++);
	struct doublearray *t2_3=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*T++);
	struct doublearray *t2_4=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*T++);
	struct doublearray *t2_5=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*T++);
	struct doublearray *t2_6=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*T++);
	struct doublearray *t2_7=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*T++);
	struct doublearray *t3_0=makearrwithdata((size_t []) {s,s,c,s,s,u},NULL,6,*T++);
	struct doublearray *t3_1=makearrwithdata((size_t []) {s,s,c,s,u,u},NULL,6,*T++);
	struct doublearray *t3_2=makearrwithdata((size_t []) {s,s,c,u,s,u},NULL,6,*T++);
	struct doublearray *t3_3=makearrwithdata((size_t []) {s,c,c,s,s,u},NULL,6,*T++);
	struct doublearray *t3_4=makearrwithdata((size_t []) {c,s,c,s,s,u},NULL,6,*T++);

	struct doublearray *res1_0=makearrwithdata((size_t []) {s,s},NULL,2,*resT++);
	struct doublearray *res1_1=makearrwithdata((size_t []) {s,u},NULL,2,*resT++);
	struct doublearray *res1_2=makearrwithdata((size_t []) {c,s},NULL,2,*resT++);
	struct doublearray *res1_3=makearrwithdata((size_t []) {c,u},NULL,2,*resT++);
	struct doublearray *res2_0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*resT++);
	struct doublearray *res2_12=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*resT++);
	struct doublearray *res2_13=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*resT++);
	struct doublearray *res2_15=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*resT++);
	struct doublearray *res2_1=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*resT++);
	struct doublearray *res2_3=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*resT++);
	struct doublearray *res2_4=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*resT++);
	struct doublearray *res2_5=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*resT++);
	struct doublearray *res2_6=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*resT++);
	struct doublearray *res2_7=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*resT++);
	struct doublearray *res3_0=makearrwithdata((size_t []) {s,s,c,s,s,u},NULL,6,*resT++);
	struct doublearray *res3_1=makearrwithdata((size_t []) {s,s,c,s,u,u},NULL,6,*resT++);
	struct doublearray *res3_2=makearrwithdata((size_t []) {s,s,c,u,s,u},NULL,6,*resT++);
	struct doublearray *res3_3=makearrwithdata((size_t []) {s,c,c,s,s,u},NULL,6,*resT++);
	struct doublearray *res3_4=makearrwithdata((size_t []) {c,s,c,s,s,u},NULL,6,*resT++);

	struct doublearray *del1_0=makearrwithdata((size_t []) {s,s},NULL,2,*delta++);
	struct doublearray *del1_1=makearrwithdata((size_t []) {s,u},NULL,2,*delta++);
	struct doublearray *del1_2=makearrwithdata((size_t []) {c,s},NULL,2,*delta++);
	struct doublearray *del1_3=makearrwithdata((size_t []) {c,u},NULL,2,*delta++);
	struct doublearray *del2_0=makearrwithdata((size_t []) {s,s,s,s},NULL,4,*delta++);
	struct doublearray *del2_12=makearrwithdata((size_t []) {c,c,s,s},NULL,4,*delta++);
	struct doublearray *del2_13=makearrwithdata((size_t []) {c,c,s,u},NULL,4,*delta++);
	struct doublearray *del2_15=makearrwithdata((size_t []) {c,c,u,u},NULL,4,*delta++);
	struct doublearray *del2_1=makearrwithdata((size_t []) {s,s,s,u},NULL,4,*delta++);
	struct doublearray *del2_3=makearrwithdata((size_t []) {s,s,u,u},NULL,4,*delta++);
	struct doublearray *del2_4=makearrwithdata((size_t []) {s,c,s,s},NULL,4,*delta++);
	struct doublearray *del2_5=makearrwithdata((size_t []) {s,c,s,u},NULL,4,*delta++);
	struct doublearray *del2_6=makearrwithdata((size_t []) {s,c,u,s},NULL,4,*delta++);
	struct doublearray *del2_7=makearrwithdata((size_t []) {s,c,u,u},NULL,4,*delta++);
	struct doublearray *del3_0=makearrwithdata((size_t []) {s,s,c,s,s,u},NULL,6,*delta++);
	struct doublearray *del3_1=makearrwithdata((size_t []) {s,s,c,s,u,u},NULL,6,*delta++);
	struct doublearray *del3_2=makearrwithdata((size_t []) {s,s,c,u,s,u},NULL,6,*delta++);
	struct doublearray *del3_3=makearrwithdata((size_t []) {s,c,c,s,s,u},NULL,6,*delta++);
	struct doublearray *del3_4=makearrwithdata((size_t []) {c,s,c,s,s,u},NULL,6,*delta++);

	double *origa1;
	size_t *a1stride;
	double *origa2;
	size_t *a2stride;
	double *origa3;
	size_t *a3stride;
	double *origa4;
	size_t *a4stride;
	double *origb1;
	size_t *b1stride;
	double *origb2;
	size_t *b2stride;
	double *origb3;
	size_t *b3stride;
	double *origb4;
	size_t *b4stride;
	double *origb5;
	size_t *b5stride;
	double *origb6;
	size_t *b6stride;
	double *origc1;
	size_t *c1stride;
	double *origc2;
	size_t *c2stride;
	double *origc3;
	size_t *c3stride;
	double *origc4;
	size_t *c4stride;
	double *origc5;
	size_t *c5stride;
	double *origc6;
	size_t *c6stride;
	double *origc7;
	size_t *c7stride;
	double *origc8;
	size_t *c8stride;

	origa1=del1_0->data;
	a1stride=del1_0->stride;
	double vala2=-f;
	double vala3=4*f*S2;
	origa4=del2_0->data;
	a4stride=del2_0->stride;
	origb1=res1_0->data;
	b1stride=res1_0->stride;
	origb2=res2_0->data;
	b2stride=res2_0->stride;
	origc1=t1_0->data;
	c1stride=t1_0->stride;
	origc2=t2_0->data;
	c2stride=t2_0->stride;
	for (size_t i=0;i<s;i++){
		double *a1=origa1+a1stride[0]*i;
		double *a4=origa4+a4stride[0]*i;
		double *b1=origb1+b1stride[0]*i;
		double *b2=origb2+b2stride[0]*i;
		double *c1=origc1+c1stride[0]*i;
		double *c2=origc2+c2stride[0]*i;
		for (size_t a=0;a<s;a++){
			double det=(*a1)*(*a4)-vala2*vala3;
			*c1+=((*a4)*(*b1)-vala2*(*b2))/det;
			*c2+=((*a1)*(*b2)-vala3*(*b1))/det;
			a1+=a1stride[1];
			a4+=a4stride[2];
			b1+=b1stride[1];
			b2+=b2stride[2];
			c1+=c1stride[1];
			c2+=c2stride[2];
		}
	}

	origa1=del1_1->data;
	a1stride=del1_1->stride;
	vala2=-f;
	vala3=f*S2;
	origa4=del2_1->data;
	a4stride=del2_1->stride;
	origb1=res1_1->data;
	b1stride=res1_1->stride;
	origb2=res2_1->data;
	b2stride=res2_1->stride;
	origc1=t1_1->data;
	c1stride=t1_1->stride;
	origc2=t2_1->data;
	c2stride=t2_1->stride;
	#pragma omp parallel for schedule(static)
	for (size_t a=0;a<u;a++){
		double *a1=origa1+a1stride[1]*a;
		double *a4=origa4+a4stride[3]*a;
		double *b1=origb1+b1stride[1]*a;
		double *b2=origb2+b2stride[3]*a;
		double *c1=origc1+c1stride[1]*a;
		double *c2=origc2+c2stride[3]*a;
		for (size_t i=0;i<s;i++){
			double det=(*a1)*(*a4)-vala2*vala3;
			*c1+=((*a4)*(*b1)-vala2*(*b2))/det;
			double val=((*a1)*(*b2)-vala3*(*b1))/det;
			*c2+=val;
			a1+=a1stride[0];
			a4+=a4stride[1];
			b1+=b1stride[0];
			b2+=b2stride[1];
			c1+=c1stride[0];
			c2+=c2stride[1];
		}
	}

	origa1=del1_2->data;
	a1stride=del1_2->stride;
	vala2=-f;
	vala3=f*S2;
	origa4=del2_4->data;
	a4stride=del2_4->stride;
	origb1=res1_2->data;
	b1stride=res1_2->stride;
	origb2=res2_4->data;
	b2stride=res2_4->stride;
	origc1=t1_2->data;
	c1stride=t1_2->stride;
	origc2=t2_4->data;
	c2stride=t2_4->stride;
	#pragma omp parallel for schedule(static)
	for (size_t i=0;i<c;i++){
		double *a1=origa1+a1stride[0]*i;
		double *a4=origa4+a4stride[1]*i;
		double *b1=origb1+b1stride[0]*i;
		double *b2=origb2+b2stride[1]*i;
		double *c1=origc1+c1stride[0]*i;
		double *c2=origc2+c2stride[1]*i;
		for (size_t a=0;a<s;a++){
			double det=(*a1)*(*a4)-vala2*vala3;
			*c1+=((*a4)*(*b1)-vala2*(*b2))/det;
			double val=((*a1)*(*b2)-vala3*(*b1))/det;
			*c2+=val;
			a1+=a1stride[1];
			a4+=a4stride[3];
			b1+=b1stride[1];
			b2+=b2stride[3];
			c1+=c1stride[1];
			c2+=c2stride[3];
		}
	}

	origa1=del1_3->data;
	a1stride=del1_3->stride;
	origa2=del2_5->data;
	a2stride=del2_5->stride;
	origa3=del2_6->data;
	a3stride=del2_6->stride;
	origa4=del3_0->data;
	a4stride=del3_0->stride;
	origb1=res1_3->data;
	b1stride=res1_3->stride;
	origb2=res2_5->data;
	b2stride=res2_5->stride;
	origb3=res2_6->data;
	b3stride=res2_6->stride;
	origb4=res3_0->data;
	b4stride=res3_0->stride;
	origc1=t1_3->data;
	c1stride=t1_3->stride;
	origc2=t2_5->data;
	c2stride=t2_5->stride;
	origc4=t2_6->data;
	c4stride=t2_6->stride;
	origc6=t3_0->data;
	c6stride=t3_0->stride;
	#pragma omp parallel for schedule(static)
	for (size_t a=0;a<u;a++){
		double *a1=origa1+a1stride[1]*a;
		double *a2=origa2+a2stride[3]*a;
		double *a3=origa3+a3stride[2]*a;
		double *a4=origa4+a4stride[5]*a;
		double *b1=origb1+b1stride[1]*a;
		double *b2=origb2+b2stride[3]*a;
		double *b3=origb3+b3stride[2]*a;
		double *b4=origb4+b4stride[5]*a;
		double *c1=origc1+c1stride[1]*a;
		double *c2=origc2+c2stride[3]*a;
		double *c4=origc4+c4stride[2]*a;
		double *c6=origc6+c6stride[5]*a;
		for (size_t i=0;i<c;i++){
			*c1+=((4*(*a3)*(*b1)*f*f*S2+2*(*a3)*(*b4)*f*f+2*(*a3)*(*a4)*(*b2)*f-(*a2)*(*a4)*(*b3)*f+(*a2)*(*a3)*(*a4)*(*b1))/((*a1)*(4*f*f*S2+(*a2)*(*a4))))/(*a3);
			double val=(((*a3)*(*b4)*f+(*a3)*(*a4)*(*b2)+2*(*b3)*f*f*S2)/((*a2)*(*a4)+4*f*f*S2))/(*a3);
			*c2+=val;
			val=(*b3)/(*a3);
			*c4+=val;
			*c6-=((4*(*a3)*(*b2)*f*S2-2*(*a2)*(*b3)*f*S2-(*a2)*(*a3)*(*b4))/((*a2)*(*a4)+4*f*f*S2))/(*a3);
			a1+=a1stride[0];
			a2+=a2stride[1];
			a3+=a3stride[1];
			a4+=a4stride[2];
			b1+=b1stride[0];
			b2+=b2stride[1];
			b3+=b3stride[1];
			b4+=b4stride[2];
			c1+=c1stride[0];
			c2+=c2stride[1];
			c4+=c4stride[1];
			c6+=c6stride[2];
		}
	}

	origa1=del2_7->data;
	a1stride=del2_7->stride;
	origa2=del3_2->data;
	a2stride=del3_2->stride;
	origa3=del3_1->data;
	a3stride=del3_1->stride;
	origb1=res2_7->data;
	b1stride=res2_7->stride;
	origb2=res2_7->data;
	b2stride=res2_7->stride;
	origb3=res3_2->data;
	b3stride=res3_2->stride;
	origb4=res3_2->data;
	b4stride=res3_2->stride;
	origb5=res3_1->data;
	b5stride=res3_1->stride;
	origb6=res3_1->data;
	b6stride=res3_1->stride;
	origc1=t2_7->data;
	c1stride=t2_7->stride;
	origc3=t2_7->data;
	c3stride=t2_7->stride;
	origc5=t3_2->data;
	c5stride=t3_2->stride;
	origc6=t3_2->data;
	c6stride=t3_2->stride;
	origc7=t3_1->data;
	c7stride=t3_1->stride;
	origc8=t3_1->data;
	c8stride=t3_1->stride;
	#pragma omp parallel for schedule(static)
	for (size_t a=0;a<u;a++){
		double *a1v3=origa1+(a1stride[2]+a1stride[3])*a;
		double *a2v3=origa2+(a2stride[3]+a2stride[5])*a;
		double *a3v3=origa3+(a3stride[4]+a3stride[5])*a;
		double *b1v3=origb1+(b1stride[2]+b1stride[3])*a;
		double *b2v3=origb2+(b2stride[3]+b2stride[2])*a;
		double *b3v3=origb3+(b3stride[3]+b3stride[5])*a;
		double *b4v3=origb4+(b4stride[5]+b4stride[3])*a;
		double *b5v3=origb5+(b5stride[4]+b5stride[5])*a;
		double *b6v3=origb6+(b6stride[5]+b6stride[4])*a;
		double *c1v3=origc1+(c1stride[2]+c1stride[3])*a;
		double *c3v3=origc3+(c3stride[3]+c3stride[2])*a;
		double *c5v3=origc5+(c5stride[3]+c5stride[5])*a;
		double *c6v3=origc6+(c6stride[5]+c6stride[3])*a;
		double *c7v3=origc7+(c7stride[4]+c7stride[5])*a;
		double *c8v3=origc8+(c8stride[5]+c8stride[4])*a;
		for (size_t b=a;b<u;b++){
			double *a1v2=a1v3;
			double *a2v2=a2v3;
			double *a3v2=a3v3;
			double *b1v2=b1v3;
			double *b2v2=b2v3;
			double *b3v2=b3v3;
			double *b4v2=b4v3;
			double *b5v2=b5v3;
			double *b6v2=b6v3;
			double *c1v2=c1v3;
			double *c3v2=c3v3;
			double *c5v2=c5v3;
			double *c6v2=c6v3;
			double *c7v2=c7v3;
			double *c8v2=c8v3;
			for (size_t i=0;i<s;i++){
				double *a1=a1v2;
				double *a2=a2v2;
				double *a3=a3v2;
				double *b1=b1v2;
				double *b2=b2v2;
				double *b3=b3v2;
				double *b4=b4v2;
				double *b5=b5v2;
				double *b6=b6v2;
				double *c1=c1v2;
				double *c3=c3v2;
				double *c5=c5v2;
				double *c6=c6v2;
				double *c7=c7v2;
				double *c8=c8v2;
				for (size_t j=0;j<c;j++){
					double div=(*a1)*(*a2)+f*f*S2;
					if (a==b){
						double val=((*a2)*(*b1)+(*b3)*f)/div;
						*c1+=val;
						*c5+=((*a1)*(*b3)-(*b1)*f*S2)/div;
						val=(*a2)*(*b1)*f*S2-(*a2)*(*b2)*f*S2+(*b3)*f*f*S2-(*b4)*f*f*S2;
						*c7-=((val-(*a1)*(*a2)*(*b5)-(*b5)*f*f*S2)/(*a3))/div;
					}
					else{
						double val=((*a2)*(*b1)+(*b3)*f)/div;
						*c1+=val;
						val=((*a2)*(*b2)+(*b4)*f)/div;
						*c3+=val;
						*c5+=((*a1)*(*b3)-(*b1)*f*S2)/div;
						*c6+=((*a1)*(*b4)-(*b2)*f*S2)/div;
						val=(*a2)*(*b1)*f*S2-(*a2)*(*b2)*f*S2+(*b3)*f*f*S2-(*b4)*f*f*S2;
						*c7-=((val-(*a1)*(*a2)*(*b5)-(*b5)*f*f*S2)/(*a3))/div;
						*c8+=((val+(*a1)*(*a2)*(*b6)+(*b6)*f*f*S2)/(*a3))/div;
					}
					a1+=a1stride[1];
					a2+=a2stride[2];
					a3+=a3stride[2];
					b1+=b1stride[1];
					b2+=b2stride[1];
					b3+=b3stride[2];
					b4+=b4stride[2];
					b5+=b5stride[2];
					b6+=b6stride[2];
					c1+=c1stride[1];
					c3+=c3stride[1];
					c5+=c5stride[2];
					c6+=c6stride[2];
					c7+=c7stride[2];
					c8+=c8stride[2];
				}
				a1v2+=a1stride[0];
				a2v2+=a2stride[0];
				a3v2+=a3stride[1];
				b1v2+=b1stride[0];
				b2v2+=b2stride[0];
				b3v2+=b3stride[0];
				b4v2+=b4stride[0];
				b5v2+=b5stride[1];
				b6v2+=b6stride[1];
				c1v2+=c1stride[0];
				c3v2+=c3stride[0];
				c5v2+=c5stride[0];
				c6v2+=c6stride[0];
				c7v2+=c7stride[1];
				c8v2+=c8stride[1];
			}
			a1v3+=a1stride[3];
			a2v3+=a2stride[5];
			a3v3+=a3stride[5];
			b1v3+=b1stride[3];
			b2v3+=b2stride[2];
			b3v3+=b3stride[5];
			b4v3+=b4stride[3];
			b5v3+=b5stride[5];
			b6v3+=b6stride[4];
			c1v3+=c1stride[3];
			c3v3+=c3stride[2];
			c5v3+=c5stride[5];
			c6v3+=c6stride[3];
			c7v3+=c7stride[5];
			c8v3+=c8stride[4];
		}
	}

	origa1=del2_13->data;
	a1stride=del2_13->stride;
	origa2=del3_4->data;
	a2stride=del3_4->stride;
	origa3=del3_3->data;
	a3stride=del3_3->stride;
	origb1=res2_13->data;
	b1stride=res2_13->stride;
	origb2=res2_13->data;
	b2stride=res2_13->stride;
	origb3=res3_4->data;
	b3stride=res3_4->stride;
	origb4=res3_4->data;
	b4stride=res3_4->stride;
	origb5=res3_3->data;
	b5stride=res3_3->stride;
	origb6=res3_3->data;
	b6stride=res3_3->stride;
	origc1=t2_13->data;
	c1stride=t2_13->stride;
	origc3=t2_13->data;
	c3stride=t2_13->stride;
	origc5=t3_4->data;
	c5stride=t3_4->stride;
	origc6=t3_4->data;
	c6stride=t3_4->stride;
	origc7=t3_3->data;
	c7stride=t3_3->stride;
	origc8=t3_3->data;
	c8stride=t3_3->stride;
	#pragma omp parallel for schedule(static)
	for (size_t b=0;b<u;b++){
		double *a1v3=origa1+a1stride[3]*b;
		double *a2v3=origa2+a2stride[5]*b;
		double *a3v3=origa3+a3stride[5]*b;
		double *b1v3=origb1+b1stride[3]*b;
		double *b2v3=origb2+b2stride[3]*b;
		double *b3v3=origb3+b3stride[5]*b;
		double *b4v3=origb4+b4stride[5]*b;
		double *b5v3=origb5+b5stride[5]*b;
		double *b6v3=origb6+b6stride[5]*b;
		double *c1v3=origc1+c1stride[3]*b;
		double *c3v3=origc3+c3stride[3]*b;
		double *c5v3=origc5+c5stride[5]*b;
		double *c6v3=origc6+c6stride[5]*b;
		double *c7v3=origc7+c7stride[5]*b;
		double *c8v3=origc8+c8stride[5]*b;
		for (size_t a=0;a<s;a++){
			double *a1v2=a1v3;
			double *a2v2=a2v3;
			double *a3v2=a3v3;
			double *b1v2=b1v3;
			double *b2v2=b2v3;
			double *b3v2=b3v3;
			double *b4v2=b4v3;
			double *b5v2=b5v3;
			double *b6v2=b6v3;
			double *c1v2=c1v3;
			double *c3v2=c3v3;
			double *c5v2=c5v3;
			double *c6v2=c6v3;
			double *c7v2=c7v3;
			double *c8v2=c8v3;
			for (size_t i=0;i<c;i++){
				double *a1=a1v2+i*a1stride[1];
				double *a2=a2v2+i*a2stride[2];
				double *a3=a3v2+i*a3stride[2];
				double *b1=b1v2+i*b1stride[1];
				double *b2=b2v2+i*b2stride[0];
				double *b3=b3v2+i*b3stride[2];
				double *b4=b4v2+i*b4stride[0];
				double *b5=b5v2+i*b5stride[2];
				double *b6=b6v2+i*b6stride[1];
				double *c1=c1v2+i*c1stride[1];
				double *c3=c3v2+i*c3stride[0];
				double *c5=c5v2+i*c5stride[2];
				double *c6=c6v2+i*c6stride[0];
				double *c7=c7v2+i*c7stride[2];
				double *c8=c8v2+i*c8stride[1];
				for (size_t j=i;j<c;j++){
					double div=(*a1)*(*a2)+f*f*S2;
					if (i==j){
						double val=((*a2)*(*b1)+(*b3)*f)/div;
						*c1+=val;
						*c5+=((*a1)*(*b3)-(*b1)*f*S2)/div;
						val=(*a2)*(*b1)*f*S2-(*a2)*(*b2)*f*S2+(*b3)*f*f*S2-(*b4)*f*f*S2;
						*c7-=((val-(*a1)*(*a2)*(*b5)-(*b5)*f*f*S2)/(*a3))/div;
					}
					else{
						double val=((*a2)*(*b1)+(*b3)*f)/div;
						*c1+=val;
						val=((*a2)*(*b2)+(*b4)*f)/div;
						*c3+=val;
						*c5+=((*a1)*(*b3)-(*b1)*f*S2)/div;
						*c6+=((*a1)*(*b4)-(*b2)*f*S2)/div;
						val=(*a2)*(*b1)*f*S2-(*a2)*(*b2)*f*S2+(*b3)*f*f*S2-(*b4)*f*f*S2;
						*c7-=((val-(*a1)*(*a2)*(*b5)-(*b5)*f*f*S2)/(*a3))/div;
						*c8+=((val+(*a1)*(*a2)*(*b6)+(*b6)*f*f*S2)/(*a3))/div;
					}
					a1+=a1stride[1];
					a2+=a2stride[2];
					a3+=a3stride[2];
					b1+=b1stride[1];
					b2+=b2stride[0];
					b3+=b3stride[2];
					b4+=b4stride[0];
					b5+=b5stride[2];
					b6+=b6stride[1];
					c1+=c1stride[1];
					c3+=c3stride[0];
					c5+=c5stride[2];
					c6+=c6stride[0];
					c7+=c7stride[2];
					c8+=c8stride[1];
				}
				a1v2+=a1stride[0];
				a2v2+=a2stride[0];
				a3v2+=a3stride[1];
				b1v2+=b1stride[0];
				b2v2+=b2stride[1];
				b3v2+=b3stride[0];
				b4v2+=b4stride[2];
				b5v2+=b5stride[1];
				b6v2+=b6stride[2];
				c1v2+=c1stride[0];
				c3v2+=c3stride[1];
				c5v2+=c5stride[0];
				c6v2+=c6stride[2];
				c7v2+=c7stride[1];
				c8v2+=c8stride[2];
			}
			a1v3+=a1stride[2];
			a2v3+=a2stride[3];
			a3v3+=a3stride[4];
			b1v3+=b1stride[2];
			b2v3+=b2stride[2];
			b3v3+=b3stride[3];
			b4v3+=b4stride[3];
			b5v3+=b5stride[4];
			b6v3+=b6stride[4];
			c1v3+=c1stride[2];
			c3v3+=c3stride[2];
			c5v3+=c5stride[3];
			c6v3+=c6stride[3];
			c7v3+=c7stride[4];
			c8v3+=c8stride[4];
		}
	}

	origa1=t2_3->data;
	origb1=res2_3->data;
	origc1=del2_3->data;
	#pragma omp parallel for schedule(static)
	for (size_t i=0;i<t2_3->size;i++){
		origa1[i]+=(origb1[i])/(origc1[i]);
	}
	origa1=t2_12->data;
	origb1=res2_12->data;
	origc1=del2_12->data;
	#pragma omp parallel for schedule(static)
	for (size_t i=0;i<t2_12->size;i++){
		origa1[i]+=(origb1[i])/(origc1[i]);
	}
	origa1=t2_15->data;
	origb1=res2_15->data;
	origc1=del2_15->data;
	#pragma omp parallel for schedule(static)
	for (size_t i=0;i<t2_15->size;i++){
		origa1[i]+=(origb1[i])/(origc1[i]);
	}
}
