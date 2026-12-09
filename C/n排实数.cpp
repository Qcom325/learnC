#include<stdio.h>
int main(){
	int i,n,j;
	float a;
	scanf("%d %f",&n,&a);
	for(j=1;j<=n;j++){
		for(i=1;i<=j;i++){
			if(i==1)
			printf("%.2f",a);
			else
			printf("%6.2f",a);
		}
		printf("\n");
	}
	return 0;
	
} 
