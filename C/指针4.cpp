#include<stdio.h>
#include<string.h>
int main(){
	char str[6][101];
	char linshi[101];
	int max;
	for(int i=0;i<6;i++){
		scanf("%s",str+i);
	}
	for(int i=0;i<6;i++){
		for(int j=i;j<6;j++){
			max=i;
			if(strcmp(str[max],str[j])<0){
				max=j;
			}
		}
		strcpy(linshi,str[i]);
		strcpy(str[i],str[max]);
		strcpy(str[max],linshi);
	}
	for(int i=0;i<6;i++){
		puts(str[i]);
	}
	return 0;
}
