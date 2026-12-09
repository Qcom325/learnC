#include<stdio.h>
#include<string.h>
int lianxu3(int a);
int xiangcha4(int a);
int weishu(int a);
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[1001],b[1001],c[1001];
		int suma=0,sumb=0;
		scanf("%s %s\n",a,b);
		for(int j=0;j<strlen(a);j++){
			suma=suma*10+(a[j]-'0');
		}
		for(int j=0;j<strlen(b);j++){
			sumb=sumb*10+(b[j]-'0');
		}
		for(int i=suma;i<=sumb;i++){
			if(strlen(a)-weishu(i)>2){
				continue;
			}else{
				if(lianxu3(i)==1&&xiangcha4(i)==1){
					for(int l=0;l<strlen(a)-weishu(i);l++){
						printf("0");
					}
					printf("%d\n",i);
				}
			}
		} 
		printf("\n");
	}
	return 0;
}
int lianxu3(int a){
	int wei[100],x=0,lianxu=0;
	while(a){
		wei[x++]=a%10;
		a=a/10;
	}
	for(int i=0;i<x-1;i++){
		if(wei[i]==wei[i+1]){
			lianxu++;
		}else{
			lianxu=0;
		}
		if(lianxu==2){
			return 0;
		}
	}
	return 1;
}
int xiangcha4(int a){
	int wei[100],x=0,lianxu=0;
	while(a){
		wei[x++]=a%10;
		a=a/10;
	}
	for(int i=0;i<x-1;i++){
		if(wei[i]-wei[i+1]>4||wei[i+1]-wei[i]>4){
			return 0;
		}
	}
	return 1;
}
int weishu(int a){
	int wei=1;
	while(a/10){
		a=a/10;
		wei++;
	}
	return wei;
}
