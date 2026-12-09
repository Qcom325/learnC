#include<stdio.h>
#include<math.h>
int main(){
	int T;
	int hang,lie,yuanxinx,yuanxiny,r,b;
	float a;
	int sum1,sum2;
	scanf("%d",T);
	while(T--){
		scanf("%d %d",hang,lie);
		scanf("%d %d %d",yuanxinx,yuanxiny,r);
		sum1=hang*lie;
		a=1.0*r/1.414;
		b=(int)a;
		sum2=4+2*b*2*b;
		printf("%d %d",sum1,sum2);
	}
	return 0;
} 
