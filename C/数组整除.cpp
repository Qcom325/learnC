#include<stdio.h>
int main(){
	int i,j,a[20],b[20]={0},n;
	for(i=0;i<20;i++)
	scanf("%d",&a[i]);
	for(i=0;i<20;i++){
		for(j=0;j<20;j++){
			if(j!=i){
				if(a[i]%a[j]==0&&a[i]>=a[j]&&a[j]!=0){
					for(n=0;n<i;n++){
						if(a[i]==a[n]){
							break;
						}
					}
					if(i==n){
						
						printf("%d\n",a[i]);
						break;
					}
				}
			}
		}
	} 
	
	
	return 0;
} 
