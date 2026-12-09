#include<stdio.h>
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int n1,n2;
		scanf("%d",&n1);
		int a[n1];
		for(int i=0;i<n1;i++){
			scanf("%d",&a[i]);
		}
		scanf("%d",&n2);
		int b[n2];
		for(int i=0;i<n2;i++){
			scanf("%d",&b[i]);
		}
		int c[n1+n2],cl=0,al=0,bl=0;
		while(al!=n1&&bl!=n2){
			if(a[al]<b[bl]){
				c[cl++]=a[al++];
			
			}else if(a[al]>b[bl]){
				c[cl++]=b[bl++];
			
			}else if(a[al]==b[bl]){
				c[cl++]=a[al++];
				c[cl++]=b[bl++]; 
			
			}
		}
		if(al<=n1-1){
			for(int i=0;i<cl;i++){
			printf("%d ",c[i]);
			} 
			for(int j=al;j<n1;j++){
				printf("%d%c",a[j],j==n1-1?'\n':' ');
			}
		}else if(bl<=n2-1){
			for(int i=0;i<cl;i++){
			printf("%d ",c[i]);
			} 
			for(int j=bl;j<n2;j++){
				printf("%d%c",b[j],j==n2-1?'\n':' ');
			}
		}else{
			for(int i=0;i<cl;i++){
			printf("%d%c",c[i],i==cl-1?'\n':' ');
		    } 
		}
		
	}
	return 0;
}
