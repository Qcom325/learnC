#include<stdio.h>
int comb(int a, int b);
/********** Write your code here! **********/
int comb(int a, int b){
	return a/10*10+a%10*1000+b/10+b%10*100; 
} 



/*******************************************/
int main() {
	int number1, number2, result;
	scanf("%d %d", &number1, &number2);
	result = comb(number1,number2);
	printf("%d", result);
	return 0;
}

