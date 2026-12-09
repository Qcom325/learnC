#include<stdio.h>
#include<string.h>
void yasuo(char a[],char b[]){
	int flag1=0,linshi=0,bw=0;
	for(int i=0;i<40;i+=5){
		flag1=0;
		for(int j=i;j<i+4;j++){
			if(a[j]!='0'){
				flag1=1;
			}
		} 
		if(flag1){
			int flag2=0;
			for(int j=i;j<i+5;j++){
				if(flag2==1){
					b[bw++]=a[j];
				
				}else if(a[j]!='0'){
					flag2=1;
					b[bw++]=a[j];
				
				}
				
			}
			
		}
		else{
			if(linshi==0){
				b[bw++]=':';
				linshi=i;
			}else{
				if(i==linshi+5){
				linshi=i;
			    }else{
				b[bw++]='0';
				if(i!=35)
				b[bw++]=':';
			    }
			}
		
 
		}
	}
}
int main(){
	int T;
	scanf("%d\n",&T);
	while(T--){
		char a[40];
		char b[40];
		memset(b,0,40*sizeof(char));
		gets(a);
		yasuo(a,b);
		puts(b);
	}
	return 0;
}
