#include<stdio.h>
int main(){
	char ch;
	int t,i,n,j;
	scanf("%d",&t);
while(t--){
	scanf("%d %c",&n,&ch);
	fflush(stdin);
	for(j=1;j<=n;j++){
	   for(i=1;i<=n-j;i++)
	   printf(" ");
	   for(i=1;i<=j;i++){ 
	   printf("%c",ch);
       }
	   printf("\n"); 
	   
    }
    printf("\n");
  }
  return 0;
  
}
