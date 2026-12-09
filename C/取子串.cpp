#include<stdio.h>
#include<string.h>
char *substr(char *s,int startloc, int len);
int main(){
	int T;
	scanf("%d",&T);
	getchar();
	while(T--){
		char a[51];
		int startloc,len;
		gets(a);
		scanf("%d %d",&startloc,&len);
		getchar(); 
		puts(substr(a,startloc,len));
	}
} 
char *substr(char *s,int startloc, int len){
	if(startloc>strlen(s)){
		return "NULL";
	} 
	if(strlen(s+startloc-1)<=len){
		return s+startloc-1;
	}
	*(s+startloc+len-1)=0;
	return s+startloc-1;
}
