#include<stdio.h>
int main(){
	int n,T,i,sum,max,min,zheng=0,fu=0,da=0,xiao=0;
	float pingjun;
	scanf("%d",&T);
	while(T--){
	    zheng=0;fu=0;da=0;xiao=0;sum=0;
	    max=-600;min=600;
		scanf("%d",&n);
		int a[n];
		for(i=0;i<n;i++){
			scanf("%d",&a[i]);
			sum+=a[i];
			if(a[i]>max)
			max=a[i];
			if(a[i]<min)
			min=a[i];
			if(a[i]>0)
			zheng++;
			if(a[i]<0)
			fu++;
		}
		pingjun=1.0*sum/n;
		for(i=0;i<n;i++){
			if(a[i]>pingjun)
			da++;
			if(a[i]<pingjun)
			xiao++;
		}
		printf("%.2f %d %d\n",pingjun,da,xiao);
		printf("%d %d\n",zheng,fu);
		printf("max=%d min=%d\n",max,min);
		printf("\n");
	}
	return 0;
}
