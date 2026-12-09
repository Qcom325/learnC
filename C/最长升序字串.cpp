#include<stdio.h>
#include<string.h>
int bx=0;
int shenxu(char b[][10000],int buqu,char a[]){
    int by=0,z=0;
	for(int i=0;i<strlen(a);i++){
		if(b[bx][by]<=a[i]&&i!=buqu){
		b[bx][by++]=a[i];
		z=i;
	    }	  
	}
	b[bx][by]=0;
	bx++;
	for(int j=0;j<strlen(b[bx]);j++){
		if(j==strlen(b[bx])-1)
		return 0;
		else
		return shenxu(b,z-j,a);
	}
}
int main(){
	char a[10000],b[10000][10000];
	gets(a);
	printf("1"); 
	shenxu(b,0,a);
	int max=strlen(b[0]);
	for(int i=0;i<bx;i++){
		if(max<strlen(b[i]))
		max=strlen(b[i]);
	}
	printf("%d\n",max);
	return 0;
}
