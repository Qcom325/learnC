#include<stdio.h>
int zeng(int a[],int i,int t){
	int j,flag=0;
	for(j=i;j<t-1;j++){
		if(a[j]>=a[j+1]){
			
			flag=1;
			break;
		}
	}
	return j;
}
int tong(int a[],int i,int t){
	int j,flag=0;
	for(j=i;j<t-1;j++){
		if(a[j]!=a[j+1]){
			flag=1;
			break;
		}
	}
	return j;
}
int jian(int a[],int i,int t){
	int j,flag=0;
	for(j=i;j<t-1;j++){
		if(a[j]<=a[j+1]){
			flag=1;
			break;
		}
	}
	return j;
}
int main(){
	while(1){
			int t;
	        scanf("%d",&t);
	        if(t==-1)
	        break;
		int a[t];
		for(int i=0;i<t;i++){
			scanf("%d",&a[i]);
		}
		if(t==1||t==2||t==3){
	        	printf("YES\n");
	        	continue;
			}
		if(zeng(a,0,t)){
			int j=zeng(a,0,t);
			if(j==t-1){
				printf("YES\n");
				continue;
			}
			if(tong(a,j,t)){
				int l=tong(a,j,t);
				if(l==t-1){
				printf("YES\n");
				continue;
			}
				if(jian(a,l,t)==t-1){
					
					printf("YES\n");
				}else{
					printf("NO\n");
				}
			}else{
				if(jian(a,j,t)==t-1){
					printf("YES\n");
				}else{
					printf("NO\n");
				}
			}
		}else{
			if(tong(a,0,t)){
				
				int l=tong(a,0,t);
					if(l==t-1){
				printf("YES\n");
				continue;
			}
				if(jian(a,l,t)==t-1){
					printf("YES\n");
				}else{
					printf("NO\n");
				}
			}else{
				if(jian(a,0,t)==t-1){
					printf("YES\n");
				}else{
					printf("NO\n");
				}
			}
		}
	}
	return 0;
} 
