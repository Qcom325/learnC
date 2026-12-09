#include<stdio.h>
float max(float *a,float *b);
float min(float *a,float *b);
float sum(float *a,float *b);
float ave(float *a,float *b);
int main(){
	float a,b;
	float *ap,*bp;
	scanf("%f",&a);
	scanf("%f",&b);
	ap=&a;
	bp=&b; 
	printf("min=%f max=%f ave=%f sum=%d\n",min(ap,bp),max(ap,bp),ave(ap,bp),sum(ap,bp));
	return 0;
} 
float max(float *a,float *b){
	return *a>*b?*a:*b;
}
float min(float *a,float *b){
	return *a<*b?*a:*b;
}
float sum(float *a,float *b){
	float sum;
	sum=*a+*b;
	return sum;
}
float ave(float *a,float *b){
	return (*a+*b)/2; 
}
