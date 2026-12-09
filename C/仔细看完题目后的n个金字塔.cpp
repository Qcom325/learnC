#include<stdio.h>
int main(){
	int i,j,n,t,di;
	char ch;
	scanf("%d",&t);
	while(t--){
		di=1;
		scanf("%d %ch",&n,&ch);
		fflush(stdin);
		for(i=n;i>1;i-=1){
			di+=2;
		}
		for(j=1;j<=di;j+=2){
			for(i=1;i<=di-j;i++)
			printf(" ");
			for(i=1;i<=j;i++)
			printf("%c",ch);
			printf("\n");
		}
		printf("\n");
		
		
	}
	return 0;
}
