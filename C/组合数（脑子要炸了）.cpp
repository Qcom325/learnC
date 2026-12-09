#include<stdio.h>
void p(int r,int b[][10],int t[],int* gep,int y,int start){	

	if(y==r){
		for(int j=0;j<y;j++){
			b[*gep][j]=t[j];
		}
		*(gep)+=1;
		return;
	}
	for(int i=start;i>0;i--){
		t[y]=i;
		p(r,b,t,gep,y+1,i-1);
	}
}
int main(){
	int n,r,b[100][10],t[10],ge=0,*gep=&ge,y=0;
	scanf("%d %d",&n,&r);
	p(r,b,t,gep,y,n);

	for(int i=0;i<*(gep);i++){
		for(int j=0;j<r;j++){
			printf("%d",b[i][j]);
		}
		printf("\n");
	}
	return 0;
}
