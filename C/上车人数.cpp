#include<stdio.h>
int renshu(int a,int b,int c);
int shangcherenshu(int a,int b,int c);
int main(){
	int baochi,zonggong,zuihou,diczhan,shangche;
	scanf("%d %d %d %d",&baochi,&zonggong,&zuihou,&diczhan);
	shangche=shangcherenshu(baochi,zonggong,zuihou);
	printf("…œ≥µ=%d\n",shangche);
	printf("%d\n",renshu(diczhan+1,baochi,shangche)); 
	return 0;
}
int renshu(int a,int b,int c){
	if(a==1||a==2||a==3||a==4){
		return b;
	}else if(a==5){
		return b+c;
	}else{
		printf("renshu(%d,b,c)=%d\n");
		return (renshu(a-1,b,c)+(a-5)*c);
	}
}
int shangcherenshu(int a,int b,int c){
	int sum=0;
	for(int i=1;i<b-4;i++){
		sum+=i;
	}
	return ((c-a)/(sum+1));
}
