#include<stdio.h>
#include<math.h>
int main(){
	int n,a,b,i,sum;
	scanf("%d",&n);
	while(n--){
		sum=0;
		scanf("%d %d",&a,&b);
		for(i=1;i<=b;i++){
			sum+=pow(a,i);
		}
		printf("%d\n",sum);
		
	}
	return 0;
} 
