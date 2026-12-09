#include<stdio.h>
int taijie(int a);
int main(){
	int T;
	scanf("%d",&T);
	while(T--){
		int t;
		scanf("%d",&t);
		printf("%d\n",taijie(t));
	}
	return 0;
}
int taijie(int a){
	if(a==2){
		return 1;
	}else if(a==3){
		return 2;
	}else{
		return taijie(a-1)+taijie(a-2);
	}
}
