#include<stdio.h>
#include<string.h>
int main(){
	int T,i,sum;
	char a[19];
	scanf("%d",&T);
	while(T--){
		sum=0;
		fflush(stdin);
		memset(a,0,sizeof(char)*19);
		scanf("%s",a);
		for(i=14;i>5;i--){
			a[i+1]=a[i];
		}
		for(i=15;i>5;i--){
			a[i+1]=a[i];
		}
		a[6]='1';
		a[7]='9';
		for(i=0;i<17;i++){
			switch(i){
			case 0:{sum+=(a[i]-'0')*7;break;}
			case 1:{sum+=(a[i]-'0')*9;break;}
			case 2:{sum+=(a[i]-'0')*10;break;}
			case 3:{sum+=(a[i]-'0')*5;break;}
			case 4:{sum+=(a[i]-'0')*8;break;}
			case 5:{sum+=(a[i]-'0')*4;break;}
			case 6:{sum+=(a[i]-'0')*2;break;}
			case 7:{sum+=(a[i]-'0')*1;break;}
			case 8:{sum+=(a[i]-'0')*6;break;}
			case 9:{sum+=(a[i]-'0')*3;break;} 
			case 10:{sum+=(a[i]-'0')*7;break;}
			case 11:{sum+=(a[i]-'0')*9;break;}
			case 12:{sum+=(a[i]-'0')*10;break;}
			case 13:{sum+=(a[i]-'0')*5;break;}
			case 14:{sum+=(a[i]-'0')*8;break;}
			case 15:{sum+=(a[i]-'0')*4;break;}
			case 16:{sum+=(a[i]-'0')*2;break;}
			}
		}
		switch(sum%11){
			
			case 0:{a[i]='1';break;}
			case 1:{a[i]='0';break;}
			case 2:{a[i]='X';break;}
			case 3:{a[i]='9';break;}
			case 4:{a[i]='8';break;}
			case 5:{a[i]='7';break;}
			case 6:{a[i]='6';break;}
			case 7:{a[i]='5';break;}
			case 8:{a[i]='4';break;}
			case 9:{a[i]='3';break;}
			case 10:{a[i]='2';break;}
		}
		puts(a);
	}
	return 0;
}
