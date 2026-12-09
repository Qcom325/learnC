#include<stdio.h>
int main(){
	int T,N,M,i,j;
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&N,&M);
		int a[N][M],b[M][N];
		for(i=0;i<N;i++){
			for(j=0;j<M;j++){
				scanf("%d",&a[i][j]);
			}
		}
		for(i=0;i<M;i++){
			for(j=0;j<N;j++){
			b[i][j]=a[j][i]; 
			}
		}
		for(i=M-1;i>=0;i--){
			for(j=0;j<N;j++){
				if(j==N-1)
				printf("%d\n",b[i][j]);
				else
				printf("%d ",b[i][j]);
			}
		}
	}
	return 0;
}
