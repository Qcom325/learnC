#include<stdio.h>
int main(){
	int n,i;
	double zongshu,haode,a,b;
	scanf("%d",&n);
	scanf("%lf %lf",&a,&b);
	for(i=1;i<=n-1;i++){
		scanf("%lf %lf",&zongshu,&haode);
		if(haode/zongshu-b/a>0.05)
		printf("better\n");
		else if(b/a-haode/zongshu>0.05)
		printf("worse\n");
		else
		printf("same\n"); 
	}
	return 0;
	
} 
