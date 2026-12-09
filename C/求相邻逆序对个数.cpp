#include<stdio.h>
#include<string.h>
void nixu(char a[]);
int main(){
	int n;
	scanf("%d\n",&n);
	while(n--){
		char a[101];
		gets(a);
		nixu(a);
	}
}
void nixu(char a[]){
	char b[100][2];
	int xb=0;
	for(int i=0;i<strlen(a)-1;i++){
		if(a[i]>a[i+1]){
			b[xb][0]=a[i];
			b[xb++][1]=a[i+1];
		}
	}
	printf("%d\n",xb);
	if(xb>0){
		for(int i=0;i<xb;i++){
			printf("%c %c\n",b[i][0],b[i][1]);
		}
	}
}
