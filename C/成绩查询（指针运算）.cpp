#include<stdio.h>
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int geshu;
		int *p;
		scanf("%d",&geshu);
		int chengji[geshu];
		for(int i=0;i<geshu;i++){
			scanf("%d",&chengji[i]);
		}
		p=chengji+(geshu-1)/2;
		printf("%d %d\n",*--p,*(p+1));
		int a,b,c;
		scanf("%d %d %d",&a,&b,&c);
		p++;
		printf("%d %d %d \n",*(p+a-(geshu-1)/2-1),*(p+b-(geshu-1)/2-1),*(p+c-(geshu-1)/2-1));
	}
	return 0;
} 
