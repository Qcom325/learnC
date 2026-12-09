#include<stdio.h>
int max1(int a,int b){
	return a>b?a:b;
}
int main(){
	int N,i,j;
	scanf("%d",&N);
	int a[N][N],max[N][N];
	for(i=0;i<N;i++){
		for(j=0;j<N;j++){
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<N;i++){
		for(j=0;j<N;j++){
			if(i>0&&j>0)
			max[i][j]=max1(max[i-1][j],max[i][j-1])+a[i][j];
			else if(i>0&&j==0)
			max[i][j]=max[i-1][j]+a[i][j];
			else if(i==0&&j>0)
			max[i][j]=max[i][j-1]+a[i][j];
			else if(i==0&&j==0)
			max[i][j]=a[i][j];
		}
	}
	printf("%d\n",max[N-1][N-1]);
	return 0;
}
