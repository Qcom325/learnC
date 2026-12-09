#include<stdio.h>
int a[4][5];
int max;
int min;
int ave;
void shuru(int a[][5],int x){
	int i,j;
	for(i=0;i<x;i++){
		for(j=0;j<5;j++)
		scanf("%d",&a[i][j]);
	}
}
int maxhanshu(int a[][5],int x){
	int i,j;
	max=a[0][0];
	for(i=0;i<x;i++){
		for(j=0;j<5;j++){
			if(max<a[i][j])
			max=a[i][j];
		}
	}
	return max;
}
int minhanshu(int a[][5],int x){
	int i,j;
	min=a[0][0];
	for(i=0;i<x;i++){
		for(j=0;j<5;j++){
			if(min>a[i][j])
			min=a[i][j];
		}
	}
	return min;
}
int avehanshu(int a[][5],int x){
	int i,j,sum=0;
	for(i=0;i<x;i++){
		for(j=0;j<5;j++){
			sum+=a[i][j];
		}
	}
	return sum/(x*5);
}
void shuchu(int a[][5],int x){
	printf("max=%d min=%d average=%d\n",maxhanshu(a,4),minhanshu(a,4),avehanshu(a,4));
}
int main(){
	shuru(a,4);
	shuchu(a,4);
	return 0;
} 
