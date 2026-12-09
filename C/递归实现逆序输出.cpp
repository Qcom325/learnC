#include<stdio.h>
char daoxu(char a[],int size);
int main(){
	int b;
	scanf("%d\n",&b);
	char a[b];
	for(int i=0;i<b;i++){
		scanf("%c",&a[i]);
	}
	daoxu(a,b);
	return 0;
}
char daoxu(char a[],int size){
	if(size>0){
		printf("%c",a[size-1]);
	    return daoxu(a,size-1);
	}else{
		return 0;
	}
}
