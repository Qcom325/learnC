#include<stdio.h>
int main(){
	 long int N,n,i=1;
	 scanf("%ld",&N);
	while(N>0){
			N-=i;
			i++;
			n+=1; 
		}
	printf("%d/%d\n",N+n,n-(N+n)+1);
	return 0;
}
