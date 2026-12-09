#include<stdio.h>
#include<string.h>
int main(){
	int T,a[8],fu[8]={0},you0=0,zheng[8]={0},i;
	scanf("%d",&T);
	while(T--){
		memset(a,0,8*sizeof(int));
		memset(fu,0,8*sizeof(int));
		memset(zheng,0,8*sizeof(int));
		you0=0;
		for(i=0;i<8;i++){
			scanf("%d",&a[i]);
			if(a[i]>0){
				zheng[i]=a[i];
			}else if(a[i]<0){
				fu[i]=a[i];
			}else{
				you0++;
			}
		}
		for(i=0;i<8;i++){
			if(fu[i]!=0){
				printf("%d ",fu[i]);
			}
		}
		for(i=0;i<you0;i++){
			printf("0 ");
		}
		for(i=0;i<8;i++){
			if(zheng[i]!=0){
				printf("%d ",zheng[i]);
			}
			if(i==7){
				printf("\n");
			}
		}
	}
	return 0;
} 
