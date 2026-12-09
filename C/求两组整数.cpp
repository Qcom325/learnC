#include<stdio.h>
int main(){
	int n1,n2,flag=0;
	scanf("%d",&n1);
	int a[n1];
	for(int i=0;i<n1;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&n2);
	int b[n2],c[10000],cl=0;
	for(int i=0;i<n2;i++){
		scanf("%d",&b[i]);
	}
	for(int i=0;i<n1;i++){
		flag=0;
		for(int j=0;j<n2;j++){
			if(a[i]==b[j]){
				flag=1;
				break;
			}
		}
		if(flag==0){
			c[cl++]=a[i];
		}
	}
	for(int i=0;i<n2;i++){
		flag=0;
		for(int j=0;j<n1;j++){
			if(b[i]==a[j]){
				flag=1;
				break;
			}
		}
		if(flag==0){
			c[cl++]=b[i];
		}
	}
	int max;
	for(int i=0;i<cl;i++){
		max=i;
		for(int j=i;j<cl;j++){
			if(c[max]<c[j])
			max=j;
		}
		int linshi=c[max];
		c[max]=c[i];
		c[i]=linshi;
	}
	if(cl==0){
		printf("NULL\n");
	}else{
	
	for(int i=0;i<cl;i++){
		printf("%d%c",c[i],i==cl-1?'\n':' ');
	}
}
	return 0;
}
