#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int isHappy(int *a,int len){
	int i1=0,i2=-1,flag1=0,flag2=0;
	for(i1=0;i1<len-1;i1++){
		//已经平了 
		if(a[i1]==a[i1+1]){
			flag1=1;
		} 
		//平了又增 ，说明不是严格单增 
		else if(flag1==1&&a[i1]<a[i1+1]) 
		return 0;
		if(a[i1]>a[i1+1]){
			i2=i1;
			break;
		}
	}
	//i2！=-1证明有下坡 ，i1==0证明全是上坡 
	if(i2!=-1){
		for(i2;i2<len-1;i2++){
			//已经减了 
			if(a[i2]>a[i2+1]){
				flag2=1;
			} 
			//减了又平，说明不是严格单减 
			else if(flag2==1&&a[i2]==a[i2+1]) 
			return 0;
			if(a[i2]<a[i2+1]){
				return 0;
			}
		}
	}	
	return 1;
}
int main(){
	int len,a[10000];
	while(1){
		scanf("%d",&len);
		if(len==-1) break;
		for(int i=0;i<len;i++){
			scanf("%d",&a[i]);
		}
		if(isHappy(a,len)){
			printf("YES\n");
		}
		else if(!isHappy(a,len))
			printf("NO\n");
	}
	return 0;
}
