#include<stdio.h>
#include<string.h>
int zai(char a,char shuzu[],int size){
	int flag=0,i=0;
	for(i=0;i<size;i++){
		if(a==shuzu[i]){
			flag=1;
			break;
		}
	}
	if(flag==0){
		return 0;
	}else{
		return i+1;
	}
}
int main(){
	char pair[26],a[51],b[51];
	char zheng[5][5],*zp=&zheng[0][0];
	int wei=0,flag=0,bl=0;
	//输入 
	gets(pair);
	gets(a);
	//首先 
	for(int i=0;i<5;i++){
		for(int j=0;j<5;j++){
			if(wei==strlen(pair)){
				flag=1;
				break;
			}
			*zp=pair[wei++];
			zp++;
		}
		if(flag==1){
			break;
		}
	}
	//放其他字母
	for(int i=0;i<25;i++){
		if(!zai('a'+i,pair,strlen(pair))){
			*(zp)='a'+i;
			zp++;
		}
	} 
	//加密
	for(int i=0;i<strlen(a);i++){
		//一对的 
		if((i+1)/2*2==(i+1)){
			//若两个字母相同 ,不变换 
			if(a[i-1]==a[i]){
				
				b[bl++]=a[i-1];
				b[bl++]=a[i]; 
			}//若两个字母有一个不在正方形中 ,不变换 
			else if(!zai(a[i-1],&zheng[0][0],25)||!zai(a[i],&zheng[0][0],25)){
			
				b[bl++]=a[i-1];
				b[bl++]=a[i]; 
			}//若在同一行 简单对调 
			else if((zai(a[i-1],&zheng[0][0],25)-1)/5==(zai(a[i],&zheng[0][0],25)-1)/5){
				
				b[bl++]=a[i];
				b[bl++]=a[i-1];
			} //同一列也是 
			else if((zai(a[i-1],&zheng[0][0],25)-1)%5==(zai(a[i],&zheng[0][0],25)-1)%5){
				
				b[bl++]=a[i];
				b[bl++]=a[i-1];
			} //对角的 
			else{
				int fx=(zai(a[i-1],&zheng[0][0],25)-1)/5;
				int fy=(zai(a[i-1],&zheng[0][0],25)-1)%5;
				int sx=(zai(a[i],&zheng[0][0],25)-1)/5;
				int sy=(zai(a[i],&zheng[0][0],25)-1)%5;
			
				b[bl++]=zheng[fx][sy];
				b[bl++]=zheng[sx][fy];
			}
		}//最后剩下的单个的 
		else if(strlen(a)-i==1){
			b[bl++]=a[i];
		}
	} 
	//输出 
	for(int i=0;i<bl;i++){
		printf("%c",b[i]);
	} 
	return 0;
}
