#include<stdio.h>
#include<math.h>
#include<string.h>
int longchange(char a[]);
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[11];
		gets(a);
		printf("%d\n",longchange(a)); 
	}
	return 0;
}
int longchange(char a[]){
	int sum=0;
	for(int i=strlen(a)-1;i>=0;i--){
		if(a[i]>='0'&&a[i]<='9'){
			sum+=((pow(16,strlen(a)-i-1))*(a[i]-'0'));
		}else if(a[i]<='G'&&a[i]>='A'){
			sum+=(pow(16,strlen(a)-i-1)*(a[i]-'A'+10)); 
		}
	}
	return sum;
}
