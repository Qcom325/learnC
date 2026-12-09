#include<stdio.h>
#include<string.h>
int ishuiwenshu(char a[]);
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[101];
		gets(a);
		if((ishuiwenshu(a))==1){
			printf("Yes\n");
		}else{
			printf("No\n");
		}
	}
	return 0;
}
int ishuiwenshu(char a[]){
	char* ap=a;
	int i=0,k=0;
	while(*ap!=0){
		i+=1;
		ap++;
	}
	char b[i];
	for(int j=i-1;j>=0;j--){
		b[j]=a[k];
		k++;
	}
	b[i]=0;
	if((strcmp(a,b))==0){
		return 1;
	}else{
		return 0;
	}
	
}
