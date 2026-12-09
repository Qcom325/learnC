#include<stdio.h>
int main(){
	int a[4][5]={{1}},max=a[0][0],min=a[0][0],sum=0,i,j,geshu=0;
	for(i=0;i<=3;i++){
	
	for(j=0;j<=4;j++){
		a[i][j]=(i+1)*(j+1);
		sum+=a[i][j];
		geshu+=1;
		if(max<a[i][j]){
			max=a[i][j];
		}
		if(min>a[i][j]){
			min=a[i][j];
		}
		
	}
  
 }
	for(i=0;i<=3;i++)
	for(j=0;j<=4;j++){
		if(i==0||i==2){
			if(a[i][j]%2==0)
			printf("%4d*",a[i][j]);
			else
			printf("%3d",a[i][j]);
		}else{
			printf("%3d*",a[i][j]);
		}
		if(j==4)
		printf("\n");
	}
	
	printf("max=%d min=%d ¾ùÖµÎª%d",max,min,sum/geshu);
	
} 
