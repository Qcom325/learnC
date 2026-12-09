#include<stdio.h>
int main(){
	int m,n,t,sum=0,pijiu=100,i,j,linshi1,linshi2;
	while(1){
	
		scanf("%d %d %d",&m,&n,&t);
		for(i=0;i<=t/m;i++){
			j=(t-m*i)/n;
			linshi1=pijiu;
			pijiu=t-i*m-j*n;
			if(pijiu<=linshi1){
				linshi2=sum;
				sum=i+j;
				if(sum<linshi2){
					sum=linshi2;
				}
			}
		}
		printf("%d %d\n",sum,pijiu); 
}
	return 0; 
} 
