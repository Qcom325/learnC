#include<stdio.h>
struct rec{
	int bian;
	int chang;
	int kuan;
}; 
int main(){
	int t;
	scanf("%d",&t);
	while(t--){
	
	int T,tong=0,l=0;
	scanf("%d",&T);
	struct rec r[T];
	for(int i=0;i<T;i++){
		scanf("%d %d %d",&r[i].bian,&r[i].chang,&r[i].kuan);
	}
	for(int i=0;i<T;i++){
		if(r[i].chang<r[i].kuan){ 
		int temp;
		temp=r[i].chang;
		r[i].chang=r[i].kuan;
		r[i].kuan=temp;
		} 
	}
	for(int i=0;i<T;i++){
		int min=i;
		for(int j=i+1;j<T;j++){
			if(r[j].bian<r[min].bian){
				min=j;
			}else if(r[j].bian==r[min].bian){
				if(r[j].chang<r[min].chang){
					min=j;
				}else if(r[j].chang==r[min].chang){
					if(r[j].kuan<r[min].kuan)
					min=j;
				}
			}
		}
		struct rec linshi;
		linshi=r[i];
		r[i]=r[min];
		r[min]=linshi;
	}
	for(int i=0;i<T-tong-1;i++){
		if(r[i].bian==r[i+1].bian&&r[i].chang==r[i+1].chang&&r[i].kuan==r[i+1].kuan){
			tong++;
			for(int j=i+1;j<T-tong-1;j++){
				r[j]=r[j+1];
			}
			i--;
		}
}
	for(int i=0;i<T-tong;i++){
		printf("%d %d %d\n",r[i].bian,r[i].chang,r[i].kuan);
	}
}
	return 0;
} 
