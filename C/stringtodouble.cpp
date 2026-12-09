#include<stdio.h>
#include<string.h>
#include<math.h>
double strtoint(char str[]){
	int shuzi=0,j=0,xiaoshu=0;
	double sum=0;
	if(strlen(str)==0){
		return 0;
	}
	for(int i=strlen(str);i>=0;i--){
		if(str[i]=='.'){
			xiaoshu=shuzi;
		}
		if(str[i]<='9'&&str[i]>='0'){
			shuzi+=1;
			sum+=(str[i]-'0')*pow(10,j++);
		}
	}
	if(shuzi==0){
		return 0;
	}else{
		if(xiaoshu){
			sum=sum/(pow(10,xiaoshu));
		}
		if(str[0]=='-')
		return -sum;
		else{
			return sum;
		}
	}
	
}
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char str[11];
	    gets(str);
	    printf("%g\n",strtoint(str));
	}
	return 0;
} 
