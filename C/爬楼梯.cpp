#include<stdio.h>
int main(){
	int t,i;
	long int x,y,day;
	double n;
	scanf("%d",&t);
	while(t--){
		day=0;
		scanf("%ld %ld %lf",&x,&y,&n);
		for(i=1;i<=n;i++){
			if((i%(x+1)==0)&&(i%(y+1)==0))
			day+=1;
		}
		printf("%ld\n",day*6*6);
	}
	
	return 0;
}
