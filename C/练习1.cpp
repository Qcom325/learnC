#include<stdio.h>
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int n,max,min,dadegeshu=0,xiaodegeshu=0,zheng=0,fu=0;
		float sum=0,ave=0;
		scanf("%d",&n);
		int a[n];
		for(int i=0;i<n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=0;i<n;i++){
			sum+=a[i];
		}
		ave=sum/n;
		max=a[0];
		min=a[0];
		for(int i=0;i<n;i++){
			if(a[i]>ave)
			dadegeshu+=1;
			if(a[i]<ave)
			xiaodegeshu+=1;
			if(max<a[i])
			max=a[i];
			if(min>a[i])
			min=a[i];
			if(a[i]>0)
			zheng+=1;
			if(a[i]<0)
			fu+=1;
		}
		printf("%.2f %d %d\n",ave,dadegeshu,xiaodegeshu);
		printf("%d %d\n",zheng,fu);
		printf("max=%d min=%d\n\n",max,min);
	}
	return 0;
}
