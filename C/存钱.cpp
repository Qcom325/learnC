#include<stdio.h>
int main(){
	long int yusuan,money=0,cun=0;
	int i,tag=1;
	for(i=1;i<=12;i++){
		money+=300;
		scanf("%ld",&yusuan);
		if(money-yusuan<0){
			printf("-%d",i);
			tag=0;
			break; 
		}else{
			cun+=(money-yusuan)/100;
			money=(money-yusuan)%100;
		}
	}
	if(tag)
	printf("%ld",cun*100*6/5+money) ;
	return 0;
	
	
} 
