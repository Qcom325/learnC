#include<stdio.h>
#include<string.h> 
int main(){
	long int shu,a,b,i,yinshu[600];
	int n,j;
	scanf("%d",&n);
	while(n--){
		scanf("%ld",&shu);
		j=0;
		memset(yinshu,0,sizeof(yinshu));
		a=shu;
		for(i=1;i<shu;i++){
			b=shu%i;
			if(b==0){
				a-=i;
				for(;j<=shu;){
					yinshu[j]=i;
					j++;
					break;
				}
			}
		}
		if(a==0){
			printf("yes,");
			for(j=0;j<shu;j++){
				if(yinshu[j+1]!=0){
					printf("%d,",yinshu[j]);
				}
				else{
				printf("%d\n",yinshu[j]);
				break;
				}	
			}
			
		}else{
			printf("no,");
			for(j=0;j<shu;j++){
				if(yinshu[j+1]!=0){
					printf("%d,",yinshu[j]);
				}
				else{
				printf("%d\n",yinshu[j]);
				break;
				}
					
		    }
			
	    }
    }
	return 0;
	
}
