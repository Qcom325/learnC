#include<stdio.h>
#define NUM 10
int main(){
	int a[NUM],i,j,t;

	for(i=0;i<=NUM-1;i++){
		scanf("%d",&a[i]);
	}
	
	for(j=1;j<=NUM-1;j++){
		for(i=0;i<=NUM-j;i++){
			if(a[i]>a[i+1]){
				t=a[i];
				a[i]=a[i+1];
				a[i+1]=t;
			}
		}
	}
	
	for(i=0;i<=NUM-1;i++){
		printf("%d ",a[i]);
		if((i+1)%5==0)
		printf("\n");
	}
	
	return 0;
}
 
