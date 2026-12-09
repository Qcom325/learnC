#include<stdio.h>
#include<math.h>
int main(){
	int a,n,i,j,sum=0;
	scanf("%d%d",&a,&n);
	for(i=1;i<=n;i++){
		for(j=1;j<=i;j++){
			sum+=a*pow(10,j-1);
		}
	}
	printf("%d",sum);
	return 0;
	
} 
