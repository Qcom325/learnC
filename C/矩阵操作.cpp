#include<stdio.h>
#include<string.h>
int main(){
	int n,i,l,j,sum,k;
	scanf("%d",&n);
	int a[n][n],linshi[n][n],linshi2[n][n];
	char b[10];
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	while(gets(b)){
		sum=0;
		if(strcmp(b,"OVER")==0){
			break;
		}else if(strcmp(b,"SUM")==0){
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					if(i==j)
					sum+=a[i][j];
					else if(i+j==n-1)
					sum+=a[i][j];
				}
			}
			printf("%d\n",sum);
		}else if(strcmp(b,"TRANSLATE")==0){
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					linshi2[i][j]=a[j][i];
				}
			}
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					a[i][j]=linshi2[i][j];
					if(j==n-1)
					printf("%d\n",a[i][j]);
					else
					printf("%d ",a[i][j]);
				}
			}
		}else if(strcmp(b,"ADD")==0){
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					scanf("%d",&linshi[i][j]);
					a[i][j]+=linshi[i][j];
				}
			}
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					if(j==n-1)
					printf("%d\n",a[i][j]);
					else
					printf("%d ",a[i][j]);
				}
			}
		}else if(strcmp(b,"MULTIPLY")==0){
			memset(linshi2,0,n*n*sizeof(int));
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					scanf("%d",&linshi[i][j]);
				}
			}
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					for(k=0;k<n;k++){
						linshi2[i][j]+=a[i][k]*linshi[k][j];
					}
				}
			}
			for(i=0;i<n;i++){
				for(j=0;j<n;j++){
					a[i][j]=linshi2[i][j];
					if(j==n-1)
					printf("%d\n",a[i][j]);
					else
					printf("%d ",a[i][j]);
				}
			}
		}
	}
	return 0;
}
