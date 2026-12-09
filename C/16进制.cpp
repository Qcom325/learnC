#include<stdio.h>
#include<math.h>
#include<string.h> 
int main(){
	int T,flag=1;
	scanf("%d\n",&T);
	while(T--){
		flag=1;
		char a[6];
		char b[6];
		int sum=0;
		gets(a);
		for(int i=strlen(a)-1;i>=0;i--){
			if(a[i]>='A'&&a[i]<='F'){
				sum+=(a[i]-'A'+10)*(pow(16,strlen(a)-i-1));
			}else if(a[i]>='0'&&a[i]<='9'){
				sum+=(a[i]-'0')*(pow(16,strlen(a)-i-1));
			}else{
				flag=0;
				break;
			}
		}
		gets(b);
		for(int i=strlen(b)-1;i>=0;i--){
			if(b[i]>='A'&&b[i]<='F'){
				sum+=(b[i]-'A'+10)*(pow(16,strlen(b)-i-1));
			}else if(b[i]>='0'&&b[i]<='9'){
				sum+=(b[i]-'0')*(pow(16,strlen(b)-i-1));
			}else{
				flag=0;
				break;
			}
		}
		if(flag){
			printf("%d\n",sum);
		}else{
			printf("-1\n");
		}
	}
	return 0;
}
