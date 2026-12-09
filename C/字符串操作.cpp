#include<stdio.h>
#include<string.h>
int main(){
	int n;
	scanf("%d\n",&n);
	char a[n][101],b[101];
	for(int i=0;i<n;i++){
		gets(a[i]);
	}
	while(1){
		scanf("%s\n",b);
		if(strcmp(b,'over')==0){
			break;
		}
		else if(strcmp(b,'copy')==0){
			int N,X,L;
			scanf("%d %d %d\n",&N,&X,&L);
			for(int i=X-1;i<X+L-1;i++){
				printf("%c",a[N][i]);
			}
			printf("\n");
		}else if(strcmp(b,'add')==0){
			char s1[101],s2[101],sum[101];
			scanf("%s %s\n",s1,s2);
			if(strspn(s1,'0123456789')==strlen(s1)&&strspn(s2,'0123456789')==strlen(s2)){
				sprintf(sum,"%d",atoi(s2)+atoi(s1));
				puts(sum);
			}else{
				printf("%s%s\n",s1,s2);
			}
		}
	}
}
