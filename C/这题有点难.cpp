#include<stdio.h>
int main(){
	int a,b,c,T,yu,yin;
	long int Q;
	scanf("%d",&T);
	while(T--){
		scanf("%d %d %d",&a,&b,&Q);
		while(Q--){
			scanf("%d",&c);
			while(1){
				yu=a%b;
			    if(yu==0){
				yin=b;
				break;
			    }else{
				   a=b;
				   b=yu;
			    }
			}
			if(c%yin==0){
				printf("Yes\n");
			}else{
				printf("No\n");
			}
			
	    }
	}
	return 0;
}
