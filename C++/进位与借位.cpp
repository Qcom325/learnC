#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class Group{
    public:
    	Group(){
		}
	    virtual int add(int x, int y)=0;//输出加法的运算结果
		virtual int sub(int x, int y)=0;
		virtual ~Group(){}//输出减法的运算结果
};
class groupA:public Group{
	public:
		groupA(){
		}
		virtual int add(int x, int y){
			return x+y;
		}
		virtual int sub(int x, int y){
			return x-y;
		}
		virtual ~groupA(){
		}
};
class groupB:public Group{
	public:
		groupB(){
		};
	    virtual int add(int x, int y){
			return x+y;
		}
		virtual int sub(int x, int y){
			int sum=0,i=1,a=0,b=0;
			while(y){
				a=x%10;
				b=y%10;
				sum+=(a-b>0?a-b:10+a-b)*i;
				i*=10;
				x/=10;
				y/=10;
			}
			sum+=x*i;
			return sum;
		}
};
class groupC:public Group{
	public:
		groupC(){
		};
		virtual int add(int x, int y){
			int sum=0,i=1,a=0,b=0;
			while(y&&x){
				a=x%10;
				b=y%10;
				sum+=(a+b)%10*i;
				i*=10;
				x/=10;
				y/=10;
			}
			sum+=x*i;
			sum+=y*i;
			return sum;
		}
		virtual int sub(int x, int y){
			int sum=0,i=1,a=0,b=0;
			while(y){
				a=x%10;
				b=y%10;
				sum+=(a-b>0?a-b:10+a-b)*i;
				i*=10;
				x/=10;
				y/=10;
			}
			sum+=x*i;
			return sum;
		}
};
int main(){
	int T;
	int type;
	int a,b;
	char c;
	cin>>T;
	Group* t;
	while(T--){
		cin>>type;
		switch(type){
		case 1:{
			t=new groupA;
			cin>>a>>c>>b;
			if(c=='+')
			cout<<t->add(a,b)<<endl;
			else if(c=='-')
			cout<<t->sub(a,b)<<endl;
			break;
		}
		case 2:{
			t=new groupB;
			cin>>a>>c>>b;
			if(c=='+')
			cout<<t->add(a,b)<<endl;
			else if(c=='-')
			cout<<t->sub(a,b)<<endl;
			break;
		}
		case 3:{
			t=new groupC;
			cin>>a>>c>>b;
			if(c=='+')
			cout<<t->add(a,b)<<endl;
			else if(c=='-')
			cout<<t->sub(a,b)<<endl;
			break;
		}
	    }
		if(t){
			delete t;
		}
	}
	return 0;
}
