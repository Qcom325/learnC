#include<stdio.h>
typedef struct chusheng{
	int nian;
	int yue;
	int ri;
}c;
int bijiao(struct chusheng a,struct chusheng b);
void jiaohuan(struct chusheng* a,struct chusheng* b);
int main(){
	int T;
	scanf("%d",&T);
	c riqi[T];
	c* riqip[T];
	for(int i=0;i<T;i++){
		scanf("%d %d %d",&riqi[i].nian,&riqi[i].yue,&riqi[i].ri);
		riqip[i]=&riqi[i];
	}
	for(int i=0;i<2;i++){
		struct chusheng linshi;
		for(int j=i;j<T-1;j++){
			if(bijiao(riqi[j],riqi[j+1])==0){
				jiaohuan(riqip[j],riqip[j+1]);
			}
		}
	}
	printf("%d-%d-%d\n",riqi[1].nian,riqi[1].yue,riqi[1].ri);
	return 0;
}
int bijiao(struct chusheng a,struct chusheng b){
	if(a.nian>b.nian){
		return 0;
	}else{
		if(a.yue>b.yue){
			return 0;
		}else{
			if(a.ri>b.ri)
			return 0;
			else
			return 1;
		}
	}
}
void jiaohuan(struct chusheng* a,struct chusheng* b){
	struct chusheng linshi;
	linshi.nian=a->nian;
	linshi.yue=a->yue;
	linshi.ri=a->ri;
	a->nian=b->nian;
	a->yue=b->yue;
	a->ri=b->ri;
	b->nian=linshi.nian;
	b->yue=linshi.yue;
	b->ri=linshi.ri;
}
