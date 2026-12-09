#include<stdio.h>
#include<math.h>
int bei(int a,int b[]);
int q(int a,int b[]);
int wei=0;
int main(){
	int n;
	scanf("%d",&n);
	while(n--){
		wei=0; 
		int a,b[100];
		for(int i=0;i<100;i++)
		b[i]=0;
		scanf("%d",&a);
		int c=bei(a,b);
		if(c){
		
			printf("%d*%d=",a,q(a,b)/a);
			for(int i=0;i<wei;i++){
				printf("%d",b[i]);
			}
			printf("\n");
		}else{
		
			printf("%d ",a);
			for(int i=0;i<wei;i++){
				printf("%d",b[i]);
			}
			printf("\n");
		}
	}
	return 0;
} 
int q(int a,int b[]){
    wei=0;
	int sum=0,temp=0;
	do{
		b[wei++]=a%10;
		a=a/10;
	}while(a);
	for(int i=wei;i>0;i--){
		sum+=b[temp++]*pow(10,i-1);
	}
	return sum;
}
int bei(int a,int b[]){
	if(q(a,b)/a*a==q(a,b)){
	
		return 1;
	}else{
		
		return 0;
	}
}
