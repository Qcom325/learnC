#include<stdio.h>
struct sheng{
	char a[101];
	float ren;
}; 
int main(){
	int T;
	scanf("%d\n",&T);
	struct sheng s[T];
	for(int i=0;i<T;i++){
		scanf("%s %f\n",s[i].a,&s[i].ren);
	}
	for(int i=0;i<T;i++){
		int max=i;
		for(int j=i;j<T;j++){
			if(s[j].ren>s[max].ren)
			max=j;
		}
		struct sheng temp;
		temp=s[i];
		s[i]=s[max];
		s[max]=temp; 
	}
	for(int i=0;i<T;i++){
		printf("%s %gÍòÈË\n",s[i].a,s[i].ren);
	}
	return 0;
} 
