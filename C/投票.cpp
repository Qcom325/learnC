#include<stdio.h>
#include<string.h>
int main(){
	char a[7];
	int n,zhang=0,fu=0,li=0;
	scanf("%d",&n);
	while(n--){
		scanf("%s",a); 
		if(strcmp(a,"Zhang")==0){
			zhang+=1;
		}else if(strcmp(a,"Fu")==0){
			fu+=1;
		}else if(strcmp(a,"Li")==0){
			li+=1;
		}
  }
	printf("Li:%ld\nZhang:%ld\nFu:%ld\n",li,zhang,fu);
	return 0; 
	
}
