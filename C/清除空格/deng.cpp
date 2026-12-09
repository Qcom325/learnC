#include<stdio.h>
#include<string.h>
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[100];
		gets(a);
		int b=strlen(a);
		for(int i=0;i<b;i++){
			if(a[i]==' '){
				b--;
				for(int j=i;j<b;j++){
					a[j]=a[j+1];
				}
				i--;
			}
		}
		for(int i=0;i<b;i++){
			printf("%c",a[i]);
		}
		printf("\n");
	}
	return 0;
}
