#include<stdio.h>
int minyinzi(int a){
	int i,zhi;
	for(i=2;i<=a;i++){
		if(a%i==0){
			zhi=i;
			break;
		}
	}
	if(zhi==a){
		printf("%d",zhi);
	}else{
		a=a/i;
		printf("%d ",i);
		minyinzi(a);
	}
}
int main(){
	int a,i;
	scanf("%d",&a);
	if(a==1||a==2){
		printf("%d",a);
	}else{
		minyinzi(a);
	} 
} 
