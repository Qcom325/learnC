#include<stdio.h>
int main(){
	int n,FLAG=0;
	scanf("%d",&n);
	for(int i=1;i<=n/2;i++){
	    int flag=0,k=i,sum=0;
		for(int j=i;j<n;j++){
			sum=sum+j;
			if(sum==n){
				flag=1;
				k=j;
				break;
			}
		}
		if(flag==1){
		    for(int l=i;l<=k;l++){
				printf("%d%c",l,l==k?'\n':' ');
			}
		    FLAG=1;
		}
	}
	if(FLAG==0){
	printf("Null\n");
    }
}
