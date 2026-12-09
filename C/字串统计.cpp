#include<stdio.h>
#include<string.h>
int main(){
	char a[1001],b[1001];
	gets(a);
	gets(b);
	int sum=0,bl=0,flag=1;
	for(int i=0;i<strlen(a);i++){
		bl=0;
		if(*(a+i)==*b){
			flag=1;
			for(int j=i;j<i+strlen(b);j++){
				if(*(a+j)!=*(b+bl)){
					flag=0;
					break;
				}
				bl++;
			}
			if(flag==1){
				sum++;
			}
		}
	}
	printf("%d\n",sum);
	return 0;
}
