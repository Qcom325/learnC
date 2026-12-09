#include<stdio.h>
int main(){
	int t,a,kuaile[11],i,j,k,fouze=0,jishu[10],oushu[10],linshi1,linshi2;
	scanf("%d",&t);
	while(t--){
		fouze=0;
		for(i=0;i<10;i++){
			scanf("%d",&kuaile[i]);
		}
		scanf("%d",&a);
		if(a%2==1||a%2==-1){
			for(i=0;i<10;i++){
				if(kuaile[i]==a){
					break;
				}
			}
			if(i!=10){
				for(i=9;i>=0;i--){
				   for(j=0;j<i;j++){
					if(kuaile[j]>kuaile[j+1]){
						linshi1=kuaile[j];
						kuaile[j]=kuaile[j+1];
						kuaile[j+1]=linshi1;
					   }
				   }
			   }
			   for(i=0;i<10;i++){
			   	if(kuaile[i]!=a){
			   		if(i==9)
			   		printf("%d\n",kuaile[i]);
			   		else
			   		printf("%d ",kuaile[i]);
				   }
			   }
			 
		    }else{
		    	fouze=1;
			}
		
        }else{
        	for(i=0;i<10;i++){
        		if(a==kuaile[i])
        		break;
			}
			if(i==10){
				for(i=9;i>=0;i--){
				   for(j=0;j<i;j++){
					   if(kuaile[j]<kuaile[j+1]){
						  linshi1=kuaile[j];
						  kuaile[j]=kuaile[j+1];
						  kuaile[j+1]=linshi1;
					    }
				    }	
			    }//降序 
			    for(i=0;i<10;i++){
			    	if(i==9){
			    		for(j=0;j<10;j++){
			    			printf("%d ",kuaile[i]);
						}
						printf("%d\n",a);//a在最后 
					}else if(i==0){
						if(a>=kuaile[0]){
							printf("%d ",a);
							for(j=0;j<10;j++){
								if(j==9)
			    			printf("%d\n",kuaile[j]);
			    			else
			    			printf("%d ",kuaile[j]);
						    }//a最前 
						    break;
						}else{
							continue;
						}
					}else{
						if(a>kuaile[i+1]&&a<kuaile[i]){
							for(j=10;j>i+1;j--){
								kuaile[j]=kuaile[j-1];
							}
							kuaile[i+1]=a;
							for(i=0;i<11;i++){
					            if(i==10)
					            printf("%d\n",kuaile[i]);
					        else
					            printf("%d ",kuaile[i]);
			 	            }
			 	            break;
			 	        }
			 	            
			 	        
					}
				}
			
			}else{
				fouze=1;
			}
		}
		if(fouze==1){
			k=0;j=0;
			for(i=0;i<10;i++){
				if(kuaile[i]%2==1||kuaile[i]%2==-1){
					jishu[k++]=kuaile[i];
				}else{
					oushu[j++]=kuaile[i];
				}
			}
			for(i=j-1;i>0;i--){
				for(int q=0;q<i;q++){
					if(oushu[q]<oushu[q+1]){
						  linshi1=oushu[q];
						  oushu[q]=oushu[q+1];
						  oushu[q+1]=linshi1;
					}
			    }
			}
			for(i=k-1;i>0;i--){
				for(int q=0;q<i;q++){
					if(jishu[q]<jishu[q+1]){
						  linshi2=jishu[q];
						  jishu[q]=jishu[q+1];
						  jishu[q+1]=linshi2;
					}
			    }
			}
			for(i=0;i<k;i++){
				if(j==0){
					if(i==k-1)
					printf("%d\n",jishu[i]);
					else
					printf("%d ",jishu[i]); 
				}else{
					printf("%d ",jishu[i]);
				}

			}
			for(i=0;i<j;i++){
				if(i==j-1)
				printf("%d\n",oushu[i]);
				else
				printf("%d ",oushu[i]);
			}
		}
    }
	return 0; 
}
