#include<stdio.h>
#include<string.h>
int mojing(char a[],int size);
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[1001];
		gets(a);
		if(strlen(a)%2==1){
			printf("%d\n",strlen(a));
			continue;
		}else{
			printf("%d\n",mojing(a,strlen(a)));
		}
		
	}
}
int mojing(char a[],int size){
	int flag=1;
	if(size==1){
		return size;
	}
	for(int i=0;i<(size/2);i++){
		if(a[i]!=a[size-i-1]){
			flag=0;
			break;
		}
	}
	if(flag==1){
		mojing(a,size/2);
	}else if(flag==0){
		return size;
	}
}
