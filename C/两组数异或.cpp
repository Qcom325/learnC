#include<stdio.h>
int main(){
	//输入 
	int size1,size2;
	scanf("%d",&size1);
	int a[size1];
	for(int i=0;i<size1;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&size2);
	int b[size2];
	for(int i=0;i<size2;i++){
		scanf("%d",&b[i]);
	}
//删除一样的 
	for(int i=0;i<size1;i++){
		for(int j=0;j<size2;j++){
			if(a[i]==b[j]){
			//保留一样的那个值 
				int shan=a[i];
				//删除a b组中相同的那个值 
				for(int n=0;n<size1;n++){
					if(shan==a[n]){
						for(int o=n;o<size1-1;o++){
					        a[o]=a[o+1];
				        }
				        size1--;
				        n--;
				      
					}
				}
				for(int n=0;n<size2;n++){
					if(shan==b[n]){
						for(int o=n;o<size2-1;o++){
					        b[o]=b[o+1];
				        }
				        n--;
				        size2--;  
				        
					}
				}
				if(size1+size2==0){
		            printf("NUll\n");
	 	            return 0;
	            }
	            //重新当作一个新题判断，直到没有一样的了 
				i=-1;j=0;
				break;
			} 
		}
	}
	int c[size1+size2];
	int zong=0;
	for(int i=0;i<size1;i++){
		c[zong++]=a[i];
	}
	for(int i=0;i<size2;i++){
		c[zong++]=b[i];
	}
	for(int i=0;i<size1+size2;i++){
		int max=i;
		for(int j=i;j<size1+size2;j++){
			if(c[j]>c[max])
			max=j;
		}
		int temp;
		temp=c[i];
		c[i]=c[max];
		c[max]=temp;
	}
		for(int i=0;i<size1+size2;i++){
			if(i==size1+size2-1){
				printf("%d\n",c[i]);
			}else{
				printf("%d ",c[i]);
			}
		}
	return 0;
}
