#include<stdio.h>
int qinheshu(int a,int b);
int zhenyueshu(int a);
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int a,b;
		scanf("%d %d",&a,&b);
		if(qinheshu(a,b)==1){
			printf("YES\n");
		}else{
			printf("NO\n");
		}
	}
	return 0;
} 
int qinheshu(int a,int b){
	if(zhenyueshu(a)==b&&zhenyueshu(b)==a&&a!=b){
		return 1;
	}else{
		return 0;
	}
}
int zhenyueshu(int a){
	int sum=0;
	for(int i=1;i<a;i++){
		if(a%i==0){
		sum+=i;
		} 
	}
	return sum;	
}
