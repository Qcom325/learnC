#include<stdio.h>
int nixu(char*a,int size);
int main(){
	int t;
	scanf("%d\n",&t);
	char a[t+1];
	gets(a);
	nixu(a,t);
	return 0;
}
int nixu(char*a,int size){
	if(size==1){
		printf("%c\n",a[size-1]);
		return 0;
	}else{
		printf("%c",a[size-1]);
	}
	return nixu(a,size-1);
}
