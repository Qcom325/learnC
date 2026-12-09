#include<stdio.h>
struct student{
	int xuehao;
	char mingzi[100];
	float c1,c2,c3;
};
int main(){
	int n,maxr=0;
	float ave=0,maxa=0;
	scanf("%d\n",&n);
	struct student s[n];
	for(int i=0;i<n;i++){
		scanf("%d %s %f %f %f\n",&s[i].xuehao,s[i].mingzi,&s[i].c1,&s[i].c2,&s[i].c3);
	}
	for(int i=0;i<n;i++){
		ave=1.0*(s[i].c1+s[i].c2+s[i].c3)/3;
		printf("%d %s %.2f %.2f %.2f %.2f\n",s[i].xuehao,s[i].mingzi,s[i].c1,s[i].c2,s[i].c3,ave);
		if(maxa<ave){
			maxa=ave;
			maxr=i;
		}
	}
	printf("%s %.2f\n",s[maxr].mingzi,maxa);
}
