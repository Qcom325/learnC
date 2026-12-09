#include<stdio.h>
#include<string.h>
int main(){
	int T,n,i,j;
	scanf("%d",&T);
	while(T--){
		scanf("%d",&n);
		int a[n][n+1];
		int maxlinshi[n][n+1]; 
		memset(maxlinshi,0,n*(n+1)*sizeof(int));
		for(i=0;i<n;i++){
			for(j=0;j<i+1;j++){
				scanf("%d",&a[i][j]);
			}
		}
		for(i=n-2;i>=0;i--){
			for(j=0;j<i+1;j++){
				if(i==n-2){
					maxlinshi[i][j]=a[i][j]+(a[i+1][j]>a[i+1][j+1]?a[i+1][j]:a[i+1][j+1]);
				}else{
					maxlinshi[i][j]=a[i][j]+(maxlinshi[i+1][j]>maxlinshi[i+1][j+1]?maxlinshi[i+1][j]:maxlinshi[i+1][j+1]);
				}
			}
		}
		printf("%d\n",maxlinshi[0][0]);
	}
	return 0;
}
