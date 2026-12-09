#include<stdio.h>
#include<math.h>
int main(){
	int T,i,k,tag,j;

	scanf("%d",&T);
	while(T--){
		scanf("%d",&k);
		for(i=k+1;i<=2*k;i++){
			j=k*i/(i-k);
			if((i+j)*k==i*j){
				printf("1/%d=1/%d+1/%d\n",k,j,i);
				
			}
		}
			
	}
	return 0;
	
	
	
} 
