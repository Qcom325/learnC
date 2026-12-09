#include<stdio.h>
#include<string.h>
int main(){
	int t,a,b,c,a1[10],b2[10],c3[10],i,d[10],j,k,l,kaixin=0,xiangtongle=0;
	scanf("%d",&t);
	while(t--){
		kaixin=0;
		scanf("%d",&a);
		for(i=0;i<a;i++){
			scanf("%d",&a1[i]);
		}
		scanf("%d",&b);
		for(i=0;i<b;i++){
			scanf("%d",&b2[i]);
		}
		scanf("%d",&c);
		for(i=0;i<c;i++){
			scanf("%d",&c3[i]);
		}
		for(i=0;i<a;i++){
			for(j=0;j<b;j++){
				for(k=0;k<c;k++){
					if(c3[k]==b2[j]&&b2[j]==a1[i]){
						if(kaixin==0){
							d[kaixin]=c3[k];
						    kaixin++;
						}else{
							for(l=0;l<kaixin;l++){
								if(c3[k]==d[l]){
									xiangtongle=1;
									break;
								}
							}
							if(xiangtongle==1){
								xiangtongle=0;
								break;
							}
							d[kaixin]=c3[k];
						    kaixin++;
						}
					} 
					
				}
			}
		}
		if(kaixin==0){
			printf("0:\n");
		}else if(kaixin==1){
			printf("%d:%d\n",kaixin,d[0]);
		}else{
			for(i=kaixin-1;i>=0;i--){
				for(j=0;j<i;j++){
					if(d[j]>d[j+1]){
						k=d[j];
						d[j]=d[j+1];
						d[j+1]=k;
					}
				}
			}
			printf("%d:",kaixin);
			for(i=0;i<kaixin;i++){
				printf("%d ",d[i]);
			}
			printf("\n");
		}
		
	} 
	return 0;
}
