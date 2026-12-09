#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){
	int m,n,a[100],b[100],c[200],k=0;
	scanf("%d",&m);
	for(int i=0;i<m;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&b[i]);
	}
	for(int i=0;i<m;i++){
		int flag=0;
		for(int j=0;j<n;j++){
			if(a[i]==b[j]){
				flag=1;
				break;
			}
		}
		if(flag==0){
			c[k++]=a[i];
		}
	}
	for(int i=0;i<n;i++){
		int flag=0;
		for(int j=0;j<m;j++){
			if(b[i]==a[j]){
				flag=1;
				break;
			}
		}
		if(flag==0){
			c[k++]=b[i];
		}
	}
	
	for(int i=0;i<k-1;i++){
		for(int j=0;j<k-i-1;j++){
			if(c[j]>c[j+1]){
				int temp=c[j];
				c[j]=c[j+1];
				c[j+1]=temp;
			}
		}
	}
	if(k==0){
		printf("NULL\n");
	}
	else{
		for(int i=k-1;i>=0;i--){
			printf("%d%c",c[i],i==0?'\n':' ');
		}
	}
	
	
}
