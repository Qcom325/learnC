#include<math.h>
#include<iostream>
using namespace std;
int min(int a,int b){
	return a>b?b:a;
}
int max(int a,int b){
	return a>b?a:b;
}
struct dian{
	int x;
	int y;
};
float xielv(struct dian a,struct dian b); 
float jieju(struct dian a,struct dian b);
struct xianduan{
	struct dian yi;
	struct dian er;
	float k;
	float b;
};
float xielv(struct dian a,struct dian b){
	return (a.y-b.y)/(a.x-b.x);
}
float jieju(struct dian a,struct dian b){
	return b.y-((a.y-b.y)/(a.x-b.x))*b.x;
} 
float f(float k,int x,float b){
	return k*x+b;
}
int main(){
	int T;
	cin>>T;
	while(T--){
		struct xianduan a,b;
		cin>>a.yi.x>>a.yi.y>>a.er.x>>a.er.y;
		cin>>b.yi.x>>b.yi.y>>b.er.x>>b.er.y;
		if(a.yi.x==a.er.x){
		   if(b.yi.x<a.yi.x&&b.er.x>a.yi.x){
		   	    cout<<"intersect"<<endl;
		   	    T--;
		   	    break;
		   }else{
		   	    cout<<"disjoint"<<endl;
		   	    T--;
		   	    break;
		   }
		}else if(b.yi.x==b.er.x){
		   if(a.yi.x<b.yi.x&&a.er.x>b.yi.x){
		   	    cout<<"intersect"<<endl;
		   	    T--;
		   	    break;
		   }else{
		   	    cout<<"disjoint"<<endl;
		   	    T--;
		   	    break;
		   }
		}
		a.k=xielv(a.yi,a.er);
		b.k=xielv(b.yi,b.er);
	    b.b=jieju(b.yi,b.er);
	    a.b=jieju(a.yi,a.er);
		if((a.k-b.k)<0.001){
			if((a.b-b.b)<0.001){
				cout<<"intersect"<<endl;
			}else{
				cout<<"disjoint"<<endl;
			}
		}else{
			int x2=min(max(a.yi.x,a.er.x),max(b.yi.x,b.er.x));
			int x1=max(min(a.yi.x,a.er.x),min(b.yi.x,b.er.x));
			if((f(a.k,x1,a.b)-f(b.k,x1,b.b))*(f(a.k,x2,a.b)-f(b.k,x2,b.b))<=0){
				cout<<"intersect"<<endl;
			}else{
				cout<<"disjoint"<<endl;
			}
		}
	}
	return 0;
}
