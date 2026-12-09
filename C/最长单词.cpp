#include<stdio.h>
#include<string.h>
int x=0; 
void maxlenword(char s[],char chang[][101]);
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char s[1001],chang[100][101];
		gets(s);
		maxlenword(s,chang);
		for(int i=0;i<x;i++){
			printf("%s%c",chang[i],i==x-1?'\n':' ');
		}
	}
}
void maxlenword(char s[],char chang[][101]){
	int size=0,max=0,tl=0;
	char temp[101];
	for(int i=0;i<strlen(s);i++){
		if(s[i]==' '||i==strlen(s)-1){
			if(i==strlen(s)-1){
				size++;
				temp[tl++]=s[i]; 
			} 
			temp[tl]=0;
			if(max<size){
				for(int j=0;j<x;j++){
					memset(chang[j],0,101*sizeof(char));
				}
				max=size;
				x=0;
				strcpy(chang[x++],temp);
		
			}else if(max==size){
				strcpy(chang[x++],temp);
			
			}
			size=0; 
			tl=0;
		}else{
			temp[tl++]=s[i];
			size++;
		}
		
	}
	
}
