#include<stdio.h>
int dajianxiao(int a,int ci);
int paixu(int wei[],int size);
int main(){
	int T,temp;
	scanf("%d",&T);
	while(T--){
		int a;
		scanf("%d",&a);
		printf("%d\n",dajianxiao(a,1));
	}
	return 0;
}
int dajianxiao(int a,int ci){
	int wei[4],b;
	wei[0]=a/1000;
	wei[1]=a/100%10;
	wei[2]=a%100/10;
	wei[3]=a%10;
	b=paixu(wei,4); 
	if(b==a)
	return ci;
	else
	dajianxiao(b,ci+1);
}
int paixu(int wei[],int size){
	int linshi;
	for(int i=0;i<size;i++){
		int max=i;
		for(int j=i;j<size;j++){
			if(wei[max]<wei[j])
			max=j;
		}
		linshi=wei[max];
		wei[max]=wei[i];
		wei[i]=linshi;
	}
	
	return wei[0]*1000+wei[1]*100+wei[2]*10+wei[3]-wei[3]*1000-wei[2]*100-wei[1]*10-wei[0];
}
