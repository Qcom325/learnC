#include<stdio.h>
float max(float *a,int size);
float min(float *a,int size);
float ave(float *a,int size);
float sum(float *a,int size);
int main(){
	float a[10];
	for(int i=0;i<10;i++){
		scanf("%f",a+i);
	}
	printf("sum=%f ave=%f max=%f min=%f\n",sum(a,10),ave(a,10),max(a,10),min(a,10));
	return 0;
}
float max(float *a,int size){
    float max=*a; 
	for(int i=0;i<size;i++){
		if(a[i]>max)
		max=*(a+i);
	}
	return max;
}
float min(float *a,int size){
	float min=*a;
	for(int i=0;i<size;i++){
		if(*(a+i)<min)
		min=*(a+i); 
	}
	return min;
}
float ave(float *a,int size){
	float sum=0;
	for(int i=0;i<size;i++){
		sum+=*(a+i);
	}
	return sum/size;
}
float sum(float *a,int size){
	float sum=0;
	for(int i=0;i<size;i++){
		sum=sum+a[i];
	}
	return sum;
}
