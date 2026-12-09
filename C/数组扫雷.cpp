#include<stdio.h>
int main(){
	int hang,lie,i,j,h,k,sum;
	while(scanf("%d %d",&hang,&lie)!=EOF){
		sum=0;
		char a[hang][lie];
		for(i=0;i<hang;i++){
			fflush(stdin);
			for(j=0;j<lie;j++){
				scanf("%c",&a[i][j]);
			}
		}
		for(i=0;i<hang;i++){
			for(j=0;j<lie;j++){
				sum=0;
				if(a[i][j]=='*'){
					if(j==lie-1)
					printf("*\n");
					else
					printf("*");
				}else{
					for(h=(i-1>0?i-1:0);h<=(i+1<hang?i+1:hang-1);h++){
						for(k=(j-1>0?j-1:0);k<=(j+1<lie?j+1:lie-1);k++){
							if(a[h][k]=='*')
							sum+=1;
						}
					}
					if(j==lie-1)
					printf("%d\n",sum);
					else
					printf("%d",sum);
				}
			}
		}
	}
	return 0;
} 
