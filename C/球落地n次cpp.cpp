#include<stdio.h>
int main(){
	int i,n;
	float h,sum=0;
	scanf("%f %d",&h,&n);
	h=(int)((h*1000+5)/10)/100.0;
	sum=h;
	for(i=2;i<=n;i++){
		
		h=(int)((h/2*1000+5)/10)/100.0;
		
		sum=(int)(((sum+2*h)*1000+5)/10)/100.0;
		
	}

	h=(int)((h/2*1000+5)/10)/100.0;
	printf("%.2f\n%.2f",sum,h);
	return 0;
}
