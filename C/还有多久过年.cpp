#include<stdio.h>
int main(){
	int year,month,day,sum=0;
	scanf("%d %d %d",&year,&month,&day);
	switch(month-1){
		case 11:sum+=30;
		case 10:sum+=31;
		case 9:sum+=30;
		case 8:sum+=31;
		case 7:sum+=31;
		case 6:sum+=30;
		case 5:sum+=31;
		case 4:sum+=30;
		case 3:sum+=31;
		case 2:{
			if(year%100==0&&year%400!=0||year%4==0)
			sum+=29;
			else
			sum+=28;
		}
		case 1:sum+=31;
	}
	    if(year%100==0&&year%400!=0||year%4==0)
		printf("%d",366-sum-day);
		else
		printf("%d",365-sum-day);
	
	return 0;
}
