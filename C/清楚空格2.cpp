#include<stdio.h>
#include<string.h>
int main(){
	char a[101];
	int T,i,j,sum=0;
	scanf("%d",&T);
	while(T--){
		sum=0;
		fflush(stdin);
		fgets(a,100,stdin);
		 if (a[strlen(a)-1]=='\n') {
            a[strlen(a)-1]='\0'; 
        }
		
		for(i=0;i<strlen(a);i++){
			if(a[i]==' '){
				sum+=1;
				while(a[i+1]!='\0'){
					j=i;
					if(a[i+1]==' '){
						a[i]=' ';
						i++;
					}else{
						a[i]=a[i+1];
						i++;
					}
				} 
		        i=j-1;
			}
		}
		a[strlen(a)-sum]=0;
		puts(a);
	}
	return 0;
}
