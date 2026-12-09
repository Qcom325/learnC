#include<stdio.h>
#include<string.h>
int main(){
	float a[100];
	int i=0,tianshu=0;
	float *ap,sum=0;
	memset(a,0,100*sizeof(float));
	while(1){
		scanf("%f",&a[i]);
		if((a[i]-0)<0.0001)
		break; 
		i++;
	}
	ap=a;
	for(int j=0;j<i;j++){
		sum+=*(ap+j);
	}
	printf("%d %g\n",i,sum/i);
	return 0;
}
