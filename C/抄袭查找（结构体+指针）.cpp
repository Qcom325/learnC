#include<stdio.h>
#include<string.h>
struct student{
	int xuehao;
	char timu1[101];
	char timu2[101];
	char timu3[101];
};
int bijiao(char a[],char b[]);
int ifcopy(struct student* a,struct student* b);
int main(){
	int t;
	scanf("%d\n",&t);
	struct student student[t];
	struct student* studentp[t]; 
	for(int i=0;i<t;i++){
		studentp[i]=&student[i]; 
		scanf("%d\n",&student[i].xuehao);
		gets(student[i].timu1); 
		gets(student[i].timu2);
		gets(student[i].timu3);
		
	}
	for(int i=0;i<t;i++){
		for(int j=i+1;j<t;j++){
			
			if(ifcopy(studentp[i],studentp[j])!=0){
				printf("%d %d %d\n",studentp[i]->xuehao,studentp[j]->xuehao,ifcopy(studentp[i],studentp[j]));
			}
		}
	}
	return 0;
}
int ifcopy(struct student* a,struct student* b){
	if(bijiao(a->timu1,b->timu1)==1){
		return 1;
	}else if(bijiao(a->timu2,b->timu2)==1){
		return 2;
	}else if(bijiao(a->timu3,b->timu3)==1){
		return 3;
	}else{
		return 0;
	}
}
int bijiao(char a[],char b[]){
	char* ap=a;
	char* bp=b;
	int sum=0;
	while((*ap!=0)&&*bp!=0){
		if(*ap==*bp)
		sum+=1;
		ap++;
		bp++;
	}
	if(sum>=strlen(a)*9/10||sum>=strlen(b)*9/10){
		return 1;
	}else{
		return 0;
	}
}

