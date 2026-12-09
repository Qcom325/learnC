#include<stdio.h>
#include<math.h>
#include<string.h>
int zhengshu(int* a);
float xiaoshu(float* a);
void zifuchuan(char* a); 
int main(){
	int t;
	scanf("%d\n",&t);
	while(t--){
	char a;
	scanf("%c\n",&a);
	switch(a){
		case 'I':{
			int z,*zp=&z;
			scanf("%d\n",&z);
			printf("%d\n",zhengshu(zp));
			break;
		}
		case 'F':{
			float z,*zp=&z;
			scanf("%f\n",&z);
			printf("%g\n",xiaoshu(zp));
			break;
		}
		case 'S':{
			char c[101],*cp=c;
			scanf("%s\n",c);
			zifuchuan(cp);
			puts(c);
			break;
		}
		default:{
			break;
		}
	}	
	}
	return 0;
} 
int zhengshu(int* a){
	return (*a)*(*a);
}
float xiaoshu(float* a){
	return sqrt(*a);
}
void zifuchuan(char* a){
	for(int i=0;i<strlen(a);i++){
		if(*(a+i)>='a'&&*(a+i)<='z')
		*(a+i)=*(a+i)-'a'+'A';
	}
}
