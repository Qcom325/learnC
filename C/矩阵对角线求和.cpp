#include<stdio.h>
int main(){
	int T,n,i,j,sum;
	scanf("%d",&T);
	while(T--){
		sum=0;
		scanf("%d",&n);
		int a[n][n];
		for(i=0;i<n;i++){
			for(j=0;j<n;j++){
				scanf("%d",&a[i][j]);
			} 
		} 
		for(i=0;i<n;i++){
			for(j=0;j<n;j++){
				if(i==j){
					sum+=a[i][j];
				}
			}
		}
		printf("%d\n",sum);
	}
}
