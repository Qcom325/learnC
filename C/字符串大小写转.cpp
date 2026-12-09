#include<stdio.h>
int main(){
	char a[21];
	int i,T;
	scanf("%d",&T);
	while(T--){
		scanf("%20s",a);
		for(i=0;a[i]!='\0';i++){
			if(a[i]<='z'&&a[i]>='a'){
				a[i]=a[i]+'A'-'a';
			}else if(a[i]<='Z'&&a[i]>='A'){
				a[i]=a[i]-'A'+'a';
			}
		}
		puts(a);
		
	}
	return 0;
} 
