#include<stdio.h>
int main(){
	int a,b,c;
	int*p_a,*p_b,*p_c;
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	p_a=&a;
	p_b=&b;
	p_c=&c; 
	float d,e,f;
	float *p_d,*p_e,*p_f;
	scanf("%f",&d); 
	scanf("%f",&e);
	scanf("%f",&f);
	p_e=&e;
	p_f=&f;
	p_d=&d;
	printf("%f\n",2*(*p_a+*p_b**p_c)-(*p_d**p_e+*p_f));
	return 0;
} 
