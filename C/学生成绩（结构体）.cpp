#include<stdio.h>
struct student{
	char xuehao[101];
	char xingming[101];
	int chengji1;
	int chengji2;
	int chengji3;
};
int main(){
	int t;
	int sum1=0,sum2=0,sum3=0;
	static int zongmax,first;
	scanf("%d\n",&t);
	struct student ren[t];
	for(int i=0;i<t;i++){
		scanf("%s %s %d %d %d\n",&ren[i].xuehao,&ren[i].xingming,&ren[i].chengji1,&ren[i].chengji2,&ren[i].chengji3);
	    zongmax=ren[0].chengji1+ren[0].chengji2+ren[0].chengji3;
	    first=0;
		sum1+=ren[i].chengji1;
		sum2+=ren[i].chengji2;
		sum3+=ren[i].chengji3;
		if(zongmax<ren[i].chengji1+ren[i].chengji2+ren[i].chengji3){
			zongmax=ren[i].chengji1+ren[i].chengji2+ren[i].chengji3;
			first=i;
	    }
	}
	printf("%d %d %d\n",sum1/t,sum2/t,sum3/t);
	printf("%s %s %d %d %d\n",ren[first].xuehao,ren[first].xingming,ren[first].chengji1,ren[first].chengji2,ren[first].chengji3); 
	return 0;
}
