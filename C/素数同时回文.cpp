#include<stdio.h>
int main(){
	long int n,m;
	int i,a,T,sum;
	scanf("%d",&T);
	while(T--){
	sum=0;
	scanf("%d",&n);
	if(n==1){
		printf("Yes\n");
	}else {
		for(i=2;i<=n;i++){
		    if(n%i==0)
			break;
	    }
	    if(i==n){
	    	m=n;
	    	do{
	    		a=n%10;
	    		sum=sum*10+a;
			}while(n=n/10);
			if(sum==m){
				printf("Yes\n");
			}else{
				printf("No\n"); 
			}
		}else{
			printf("No\n");
		}
	}
 }
 return 0;
	
	
} 
