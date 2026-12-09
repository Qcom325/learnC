#include <stdio.h>


/********** Write your code here! **********/
#include<math.h>
int wei=0;
int rev(int a,int arr[]){
    wei=0;
	int sum=0,temp=0;
	do{
		arr[wei++]=a%10;
		a=a/10;
	}while(a);
	for(int i=wei;i>0;i--){
		sum+=arr[temp++]*pow(10,i-1);
	}
	return sum;
}



/*******************************************/
int main()
{
	int t, a, b, arr[100], i;
	scanf("%d", &t);
	while (t--) {		
/********** Write your code here! **********/
scanf("%d",&a);



/*******************************************/
		b = rev(a,arr);		
/********** Write your code here! **********/
if(b/a*a==b){
	printf("%d*%d=",a,b/a);
	for(i=0;i<wei;i++){
		printf("%d",arr[i]);
	}
	printf("\n");
}else{
	printf("%d ",a);
	for(i=0;i<wei;i++){
		printf("%d",arr[i]);
	}
	printf("\n");
}



/*******************************************/
	}
	return 0;
}
