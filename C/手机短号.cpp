#include<stdio.h>
#include<string.h>
int duanhao(char a[],char b[],char c[][4]);
int main(){
	int T;
	char c[18][4]={{'1','3','3',0},{'1','5','3',0},{'1','8','0',0},{'1','8','1',0},
	{'1','3','0',0},{'1','3','1',0},{'1','3','2',0},{'1','5','5',0},{'1','5','6',0}
	,{'1','3','4',0},{'1','3','5','\0'},{'1','3','6',0},{'1','3','7',0},{'1','3','8',0},{'1','8','2',0},{'1','8','3',0},{'1','8','4',0}};
	scanf("%d",&T);
	getchar();
	while(T--){
		char a[100],b[7];
		gets(a);
		if(duanhao(a,b,c)==0){
			printf("error\n");
		}else if(duanhao(a,b,c)==1){
			puts(b);
		}
	}
	return 0;
} 
int duanhao(char a[],char b[],char c[][4]){
	if(strlen(a)!=11){
		return 0;
	} 
	int flag=0;
	char linshi[4];linshi[3]='\0';
	for(int i=0;i<3;i++){
		linshi[i]=a[i];
	}
	for(int i=0;i<18;i++){
		if(strcmp(linshi,c[i])==0){
			flag=1;
			break;
		}
	}
	if(flag==0){
		return 0;
	}else{
		b[0]='6';b[6]='\0';
		int x=1;
		for(int i=6;i<strlen(a);i++){
			b[x++]=a[i];
		}
		return 1;
	}
}
