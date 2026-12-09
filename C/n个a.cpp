#include<stdio.h>
#define Pi 3.1415926
int main(){
	int a,i;
	scanf("%d",&a);
	float area;
	if(!a){
		return 0;
	}else{
		for(i=1;i<=10;i++){
			area=Pi*i*i;
			if(area<=90&&area>=40){
				printf("r=%darea=%.2f\n",i,area);
			}
		}
	}
	return 0;

}
