#include<stdio.h>
int feibonaqi(int a){
	if(a>1)
    return feibonaqi(a-1)+feibonaqi(a-2);
    else if(a==1)
    return 1;
    else
    return 0;
}
int main(){
	int ge,i;
	scanf("%d",&ge);
	int fei[ge];
	for(i=0;i<ge;i++){
		fei[i]=feibonaqi(i);
		printf("%d ",fei[i]);
	}
	return 0;
	
}
