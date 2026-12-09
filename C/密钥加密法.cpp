#include<stdio.h>
char zhuan(char mingwen,char miyao);
int main(){
	int T;
	scanf("%d",&T);
	getchar();
	while(T--){
		int i=0; 
		char mingwen[101];
		char miyao[101];
		char miwen[101];
		gets(mingwen);
		gets(miyao);
		puts(miyao);
		char* mingwenp=mingwen;
		char* miyaop=miyao;
		char* miwenp=miwen;
		while(*mingwenp!='\0'){
			
			*miwenp=zhuan(*mingwenp,*miyaop);
			mingwenp++;
			miyaop++;
			miwenp++; 
			if(*miyaop=='\0'){
				
				miyaop=miyao;
			}
		}
		*miwenp='\0';
		puts(miwen);
	}
	return 0;
}
char zhuan(char mingwen,char miyao){
	if((mingwen+miyao-'0')<='z'&&(mingwen+miyao-'0')>='a'){
		
		return mingwen+miyao-'0';
	}else if((mingwen+miyao-'0')<='Z'&&(mingwen+miyao-'0')>='A'){
	
		return mingwen+miyao-'0';
	}else if((mingwen+miyao-'0')>'z'){
		
		return 'a'+mingwen+miyao-'0'-'z'-1;
	}else{
		
		return 'A'+mingwen+miyao-'0'-'Z'-1;
	}
}
