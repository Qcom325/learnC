#include<stdio.h>
int main(){
	int n=1,i,x,mou;
	long int a;
	scanf("%d",&i);
	while(i--){
	n=1;
	scanf("%ld",&a);
	x=a; 
	while(a/=10){
		if(n==1){
			mou=x-a*10;
		}
		n+=1;
	}
	a=x;

	if(mou==6||n==6){
		printf("Yes\n");
	}else if(a%6==0)
	printf("Yes\n");
	else
	printf("No\n");
	
	} 
	return 0;
	
} 
