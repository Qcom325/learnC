#include<stdio.h>
#include<string.h>
struct shijian1{
	int shi;
	int fen;
	int miao;
	int fa;
};
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int dui,ti;
		scanf("%d %d",&dui,&ti);
		int sum[dui];int j=0;
		for(int i=0;i<dui;i++){
			sum[i]=0;
		}
		while(dui--){
			struct shijian1 shijian[ti];
			for(int i=0;i<ti;i++){
				scanf("%d %d %d %d",&shijian[i].shi,&shijian[i].fen,&shijian[i].miao,&shijian[i].fa);
			}
			for(int i=0;i<ti;i++){
				if(shijian[i].shi==0&&shijian[i].fen==0&&shijian[i].miao==0){
					continue;
				}else{
					sum[j]+=3600*(shijian[i].shi);
				
					sum[j]+=60*shijian[i].fen;
					
					sum[j]+=shijian[i].miao;
				
					sum[j]+=20*60*shijian[i].fa;
					
				}
			}
			j++;
		}
		for(int i=0;i<j;i++){
			if(i==j-1){
				printf("%d\n\n",sum[i]);
			}else{
				printf("%d ",sum[i]);
			}
		}
	}
	
	return 0; 
}
