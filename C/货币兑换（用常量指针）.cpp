#include<stdio.h>
int main(){
	float a[4]={6.2619,6.6744,0.0516,0.8065};
	const float *ap=a;
	int T;
	scanf("%d",&T);
	getchar();
	while(T--){
		char b;
		float jine,renmingbi=0;
		scanf("%c %f",&b,&jine);
		getchar();
		switch(b){
			case 'Y':{
				renmingbi=jine*(*(ap+2));
				break;
			}
			case 'D':{
				renmingbi=jine*(*(ap));
				
				break;
			}
			case 'H':{
				renmingbi=jine*(*(ap+3));
				
				break;
			}
			case 'E':{
				renmingbi=jine*(*(ap+1));
				
				break;
			}
			default:break;
		}
		printf("%.4f\n",renmingbi);
	}
	return 0;
}
