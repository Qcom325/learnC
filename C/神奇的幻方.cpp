#include<stdio.h>
#include<string.h>
int main(){
	int N,i,x,y,stage=0,j;
	scanf("%d",&N);
	int a[N][N];
	memset(a,0,N*N*sizeof(int)); 
	for(i=0;i<N*N;i++){
		if(i==0){
			a[0][(N+1)/2-1]=i+1;
		}else{
			for(x=0;x<N;x++){
		        for(y=0;y<N;y++){
			    if(a[x][y]==i){
				stage=1;
				break;
			    }
		    }
		       if(stage==1){ 
		       
		        stage=0;
		        break;
				}
	        }
	        if(x==0&&y!=N-1){
	        	a[N-1][y+1]=i+1;
	        	
			}
			else if(y==N-1&&x!=0){
				a[x-1][0]=i+1;
				
			}
			else if(x==0&&y==N-1){
				a[x+1][y]=i+1;
				
			} 
			else if(x!=0&&y!=N-1&&a[x-1][y+1]==0){
				a[x-1][y+1]=i+1;
				
			}
			else if(x!=0&&y!=N-1&&a[x-1][y+1]!=0){
				a[x+1][y]=i+1;
				}
		}
    }
    for(i=0;i<N;i++){
    	for(j=0;j<N;j++){
    		if(j==N-1)
			printf("%d\n",a[i][j]);
			else
			printf("%d ",a[i][j]);
		}
	}
    return 0;
}
