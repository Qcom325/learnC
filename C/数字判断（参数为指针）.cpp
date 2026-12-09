#include<stdio.h>
#include<string.h>
#include<math.h> 
int isnumber(char* a);
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[101],*ap=a;
		gets(a);
		printf("%d\n",isnumber(ap));
	}
	return 0;
}
int isnumber(char* a){
	int i,sum=0;
	for(i=0;i<strlen(a);i++){
		if(*(a+i)>='0'&&*(a+i)<='9'){
			sum+=(*(a+i)-'0')*(pow(10,strlen(a)-i-1));
		}else{
			break;
		}
	}
	if(i==strlen(a)){
		return sum;
	}else{
		return -1;
	}
}
