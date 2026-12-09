#include<stdio.h>
#include<math.h> 
f(float x){
	float zhi;
	zhi=x*x*x-5*x*x+16*x-80;
	return zhi; 
}
xpoint(float a,float b){
	float xc;
	xc=((b*f(a)-a*f(b))/(f(a)-f(b)));
	return xc;
	
}
root(float a,float b){
	int i=0;
	float c;
	c=xpoint(a,b);
	while(fabs(f(c))>0.001){
		if(f(c)*f(a)>0){
			c=xpoint(c,b);
		}else if(f(c)*f(b)>0){
			c=xpoint(a,c);
		}
	
	}
	return c;
	
}
int main(){
	float x1,x2,gen;
	stage1:scanf("%f %f",&x1,&x2);
	if(f(x1)*f(x2)>=0){
		printf("reinput\n");
		goto stage1;
	}
	else{
		gen=root(x1,x2);
		printf("%f",gen);
	}
	return 0;
	
} 
