#include<stdio.h>
int main(){
	int a[10]={0},x,i,j,stage=0;
	for(i=0;i<9;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&x);
	for(i=0;i<10;i++){
		if(i!=8&&i!=9){
			if(x>a[i]&&x<a[i+1]){
			   for(j=9;j>i+1;j--){
			   	a[j]=a[j-1];
			   }
			   a[i+1]=x;
			   stage=1;
			   break;
		    }
		}	
	}
	for(i=0;i<10;i++)
	printf("%d\n",a[i]);
	return 0;
} 
