#include<stdio.h>
int strlen(char* a);
int main(){
	int T;
	scanf("%d",&T);
	getchar();
	while(T--){
		char a[100];
		gets(a);
		printf("%d\n",strlen(a));
	}
	return 0;
}
int strlen(char* a){
	int sum=0;
	while(*(a)!=0){
		sum++;
		a++;
	}
	return sum;
}
