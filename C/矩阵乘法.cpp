#include<stdio.h>
int main(){
	int i,j;
	int a1[2][3]={{1,2,3},{4,5,6}},a2[3][2]={{1,4},{2,5},{3,6}},b1[2][2];
	for(i=0;i<=1;i++)
	for(j=0;j<=1;j++){
		b1[i][j]=a1[i][0]*a2[0][j]+a1[i][1]*a2[1][j]+a1[i][2]*a2[2][j];
	}
	for(i=0;i<=1;i++)
	for(j=0;j<=1;j++){
		if(j<1){
		
		printf("%d ",b1[i][j]);}
		else if(j==1&&i<1){
		
		printf("%d\n",b1[i][j]);}
		else
		printf("%d",b1[i][j]);
	}
	return 0;
	
}
