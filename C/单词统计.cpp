#include<stdio.h>
#include<string.h>
int main(){
	char a[500][501];
	int i=0,j,max,flag=1;
	int sum[500];
	while(1){
		flag=1;
		gets(a[i]);
		if(strcmp(a[i],"0")==0)//0为结束 
		break;
		for(j=0;j<i;j++){//检查是否出现过，出现过则回退i并在j计数一次 
			if(strcmp(a[j],a[i])==0){
				memset(a[i],0,sizeof(char)*strlen(a[i]));
				flag=0;
				sum[j]+=1;
				break;
			}
		}
		if(j==i){//没出现过的话，新的sum空间记一次数 
			sum[i]+=1;
		}
		for(int k=0;k<i;k++){//选择排序 
			max=k;
			for(int l=k;l<=i;l++){
				if(sum[l]>sum[max]){
					max=l;
				}
			}
			int temp;
			char linshi[501];
			temp=sum[k];
			sum[k]=sum[max];
			sum[max]=temp;
			strcpy(linshi,a[k]);
			strcpy(a[k],a[max]);
			strcpy(a[max],linshi);
			
		}
		if(flag==1)
		i++; //新一单词 
	}
	for(int k=0;k<i;k++){//k<i因为前面有个i++要抵消 
		printf("%d %s\n",sum[k],a[k]);
	}
	return 0;
} 
