#include<stdio.h>
#include<string.h>
int main(){
	int T;
	char a[1001];
	scanf("%d",&T);
	while(T--){
		fflush(stdin);
		memset(a,0,1000*sizeof(char));
		scanf("%s",a);
		for(int i=0;i<strlen(a);i++){
			if((a[i]<='Z'-4&&a[i]>='A')||(a[i]<='z'-4&&a[i]>='a'))
			a[i]=a[i]+4;
			else if(a[i]<='Z'&&a[i]>'Z'-4)
			a[i]='A'+3-('Z'-a[i]);
			else if(a[i]<='z'&&a[i]>'z'-4)
			a[i]='a'+3-('a'-a[i]);
		}
		printf("%s\n",a);
	}
	return 0;
}
