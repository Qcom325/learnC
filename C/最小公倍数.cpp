#include<stdio.h>
int maxbeishu(int a[],int size);
void Cnk(int a[],int b[],int n,int k,int start,int lgeshu,int linshi[]);
int bg=0;
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int n,k,min;
		scanf("%d %d",&n,&k);
		int a[n],b[n*n],linshi[k];
		for(int i=0;i<n;i++){
			scanf("%d",&a[i]);
		} 
		for(int i=0;i<bg;i++)
		b[i]=0;
		bg=0;
		Cnk(a,b,n,k,0,0,linshi);
		min=b[0];
		for(int i=0;i<bg;i++){
			if(min>b[i])
			min=b[i];
		}
		printf("%d\n",min);
	}	
	return 0;
} 
int maxbeishu(int a[],int size){
	int i=0,chengji=1,flag=0;
	for(i=0;i<size;i++){
		chengji=a[i]*chengji;
	}
	for(i=a[0];i<=chengji;i++){
		for(int j=0;j<size;j++){
			if(i/a[j]*a[j]==i){
				flag=1; 
			}
			else{
				flag=0;
				break;
			}
		}
		if(flag==1)
		break;
	}
	return i;
}

void Cnk(int a[],int b[],int n,int k,int start,int lgeshu,int linshi[]){
	if(lgeshu==k){
		b[bg++]=maxbeishu(linshi,k);
	
		return;
	}
	for(int i=start;i<n;i++){
		linshi[lgeshu]=a[i];
		Cnk(a,b,n,k,i+1,lgeshu+1,linshi);
	}
}
