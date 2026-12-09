#include<stdio.h>
int main(){
	char a[5];
	int T,i,sum=0;
	scanf("%d",&T);
	while(T--){
		sum=0;
		fflush(stdin);
		for(i=0;i<5;i++){
			scanf(" %c",&a[i]);
		}
		if((a[1]=='B'&&a[2]!='A')||(a[1]!='B'&&a[2]=='A'))
		sum+=1;
		if((a[1]=='B'&&a[3]!='E')||(a[1]!='B'&&a[3]=='E'))
		sum+=1;
		if((a[0]=='C'&&a[1]!='D')||(a[0]!='C'&&a[1]=='D'))
		sum+=1;
		if((a[4]=='C'&&a[2]!='D')||(a[4]!='C'&&a[2]=='D'))
		sum+=1;
		if((a[3]=='E'&&a[0]!='A')||(a[3]!='E'&&a[0]=='A'))
		sum+=1;
		if(sum==5){
			printf("YES\n");
		}else{
			printf("NO\n");
		}
		
	}
	return  0;
}
