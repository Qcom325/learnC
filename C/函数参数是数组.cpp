#include<stdio.h>
int maxhanshu(int a[],int size){
	int i,max;
	max=a[0];
	for(i=1;i<size;i++){
		if(max<a[i])
		max=a[i];
	}
	return max;
}
int minhanshu(int a[],int size){
	int i,min;
	min=a[0];
	for(i=1;i<size;i++){
		if(min>a[i])
		min=a[i];
	}
	return min;
}
int junzhihanshu(int a[],int size){
	int i,sum=0;
	for(i=0;i<size;i++)
	sum+=a[i];
	return sum/12;
}
int main(){
	int a[12],i;
	for(i=0;i<12;i++){
		scanf("%d",&a[i]);
	}
	printf("max=%d\nmin=%d\naverage=%d\n",maxhanshu(a,12),minhanshu(a,12),junzhihanshu(a,12));
	return 0;
}
