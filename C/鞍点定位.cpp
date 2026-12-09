#include<stdio.h>
int main(){
	int T,i,j,k,l,m,stage;
	int hang,lie;
	scanf("%d",&T);
	while(T--){
		l=0;m=0;stage=0;
		scanf("%d %d",&hang,&lie);
		int a[hang][lie];
		int hangmax[hang],liemin[lie];
		for(i=0;i<hang;i++){
			for(j=0;j<lie;j++){
				scanf("%d",&a[i][j]);
			}
		}
		for(i=0;i<hang;i++){
			for(j=0;j<lie;j++){
				for(k=0;k<lie;k++){
					if(a[i][j]<a[i][k])
					break; 
				}
				if(k==lie){
					hangmax[l++]=j;
				}
			}
		}
		for(i=0;i<lie;i++){
			for(j=0;j<hang;j++){
				for(k=0;k<hang;k++){
					if(a[j][i]>a[k][i])
					break;
				}
				if(k==hang){
					liemin[m++]=j;
				}
			}
		}
		for(i=0;i<l;i++){
			int linshi1;
			linshi1=hangmax[i];
			if(liemin[linshi1]==i){
				printf("%d %d\n",liemin[linshi1],hangmax[i]);
				stage=1;
				break;
			}
		}
		if(stage==0){
			printf("-1\n");
		}
	}
	return 0;
}
