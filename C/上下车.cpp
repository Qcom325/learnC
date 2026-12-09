#include<stdio.h>
int renshu(int a,int c,int x,int upbus[],int downbus[]);
int main(){
	int a,zonggong,zuihou,c;
	scanf("%d %d %d %d",&a,&zonggong,&zuihou,&c);
	if(c<=2){
		printf("%d\n",a);
	}
	int x,i;
	int onbus[zonggong],upbus[zonggong],downbus[zonggong]; 
	for(x=0;x<10;x++){
		downbus[0]=0;downbus[1]=x;downbus[2]=x;
		upbus[0]=a;upbus[1]=x;upbus[2]=a+x;
		onbus[0]=a;onbus[1]=a;onbus[2]=2*a;
		for(i=3;i<zonggong;i++){
			upbus[i]=upbus[i-1]+upbus[i-2];
			downbus[i]=upbus[i-1];
			onbus[i]=onbus[i-1]+upbus[i]-downbus[i];
		}
		if(onbus[i-2]==zuihou){
			break;
		}
	}
	printf("%d\n",renshu(a,c,x,upbus,downbus));
	return 0;
}
int renshu(int a,int c,int x,int upbus[],int downbus[]){
	if(c==1||c==2){
		return a;
	}else{
		return renshu(a,c-1,x,upbus,downbus)+upbus[c-3];
	}
}

