#include<stdio.h>
int main(){
	char a[30];
	int T;
	scanf("%d",&T);
	while(T--){
		fflush(stdin);
		gets(a);
		for(int i=0;a[i]!='\0';i++){
			if(a[i]!=' ')
			printf("%c",a[i]);
		}
		printf("\n");
	}
	return 0;
}
