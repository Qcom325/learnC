#include<stdio.h>
#include<string.h>
int main(){
	int T,n,i,j;
	int a[10][10];
	int sum[10]={0},max[10]={0};
	scanf("%d",&T);
	while(T--){
		scanf("%d",&n);
		memset(a,0,100*sizeof(int));
	    memset(sum,0,10*sizeof(int));
	    memset(max,0,10*sizeof(int));
		for(i=0;i<n;i++){
			for(j=0;j<n;j++){
				scanf("%d",&a[i][j]);
				sum[j]+=a[i][j];
				if(max[j]<a[i][j]){
					max[j]=a[i][j];
				}
			}
		}
		for(j=0;j<n;j++){
			printf("%d %d\n",max[j],sum[j]);
		}
	}
	return 0;
}
