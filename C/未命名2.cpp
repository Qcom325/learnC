#include<stdio.h>
int main(){
	int n,i;
	float h,sum,H;
	scanf("%f %d",&h,&n);
	sum=h;
	H=h;
	for(i=1;i<=n;i++){
		H=(int)((H/2*1000+5)/10)/100.0;
		sum=(int)(((sum+2*H)*1000+5)/10)/100.0;
	}
	sum=sum-2*H;
	printf("%.2f\n%.2f",sum,H);
	return 0;
}
