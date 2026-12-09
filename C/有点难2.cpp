#include<stdio.h>
#include<string.h>
int main(){
	char kedaya1[3][101]={{"first"},{"carrot"},{"blue"}} ;
	char kedaya2[3][101]={{"second"},{"carrot"},{"yellow"}} ;
	char kedaya3[3][101]={{"third"},{"carrot"},{"blue"}} ;
	char kedaya4[3][101]={{"fourth"},{"carrot"},{"blue"}} ;
	char kedaya5[3][101]={{"fifth"},{"carrot"},{"blue"}} ;
	char kedaya6[3][101]={{"sixth"},{"carrot"},{"blue"}} ;
	//用指针数组管理上述信息
	char *kedaya_p1[3]={kedaya1[0],kedaya1[1],kedaya1[2]};
	char *kedaya_p2[3]={kedaya2[0],kedaya2[1],kedaya2[2]};
	char *kedaya_p3[3]={kedaya3[0],kedaya3[1],kedaya3[2]};
	char *kedaya_p4[3]={kedaya4[0],kedaya4[1],kedaya4[2]};
	char *kedaya_p5[3]={kedaya5[0],kedaya5[1],kedaya5[2]};
	char *kedaya_p6[3]={kedaya6[0],kedaya6[1],kedaya6[2]};
	//用指针的指针的数组管理每只鸭子 
	char **nb[6]={kedaya_p1,kedaya_p2,kedaya_p3,kedaya_p4,kedaya_p5,kedaya_p6};
	//输出黄色的那只
	for(int i=0;i<6;i++){
		if(strcmp("yellow",nb[i][2])==0)
		printf("名字为%s 喜欢的食物为%s 颜色为%s\n",nb[i][0],nb[i][1],nb[i][2]);
	} 	
	return 0;
}

