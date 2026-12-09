#include<stdio.h>
int main(){
	int T;
	scanf("%d",&T);
	getchar(); 
	while(T--){
		char a;
		int n;
		scanf("%c %d",&a,&n);
		getchar();
		if(a=='I'){
			float sum=0;
			int* ip=new int[n];
			for(int i=0;i<n;i++){
				scanf("%d\n",ip+i);
			}
			for(int i=0;i<n;i++){
				sum+=*(ip+i);
			}
			printf("%g\n",sum/n);
			delete[] ip;
		}else if(a=='F'){
			float* fp=new float[n];
			for(int i=0;i<n;i++){
				scanf("%f",fp+i);
			}
			float min=*(fp);
			for(int i=0;i<n;i++){
				if(*(fp+i)<min)
				min=*(fp+i);
			}
			printf("%g\n",min);
			delete[] fp;
		}else if(a=='C'){
			char* cp=new char[n];
			for(int i=0;i<n;i++){
				scanf("%c",cp+i);
				getchar();
			}
			char max=*(cp);
			for(int i=0;i<n;i++){
				if(*(cp+i)>max)
				max=*(cp+i);
			}
			printf("%c\n",max);
			delete[] cp;
		}
	}
	return 0;
}
