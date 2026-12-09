#include<stdio.h>
int main(){
	int i,j,T,n;
	scanf("%d",&T);
	while(T--){
		scanf("%d",&n); 
		for(j=n;j>1;j-=2){
			for(i=1;i<=(n-j)/2;i++)
			printf(" ");
			for(i=1;i<=j;i++){
			printf("*");
			}
			printf("\n");
	    }
	    for(j=1;j<=n;j+=2){
	    	for(i=(n-j)/2;i>=1;i--){
	    		printf(" ");
			}
			for(i=1;i<=j;i++){
			printf("*");
			}
			printf("\n");
		}
		printf("\n");
	}
	return 0;
} 
