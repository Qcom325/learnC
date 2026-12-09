#include<stdio.h>
int dianji(int a[],int b[],int n);
int main(){
	int n;
	scanf("%d",&n);
	int a[n],b[n];
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n;i++){
		scanf("%d",&b[i]);
	}
	printf("%d\n",dianji(a,b,n));
	return 0;
}
int dianji(int a[],int b[],int n){
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=a[i]*b[i];
	}
	return sum;
}
