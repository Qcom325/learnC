#include<iostream>
#include<cstring>
using namespace std;
class jiadian{
	protected:
    int id,p;
    public:
    	jiadian(int i,int pp){
    		id=i;p=pp;
		}
		~jiadian(){
		}
		virtual void print(){
			cout<<"编号"<<id<<"--功率"<<p<<"W"<<endl;
		}
};
class fan:virtual  public jiadian{
	protected:
	int dir,power;
	public:
		fan(int i,int pp,int d,int pow):jiadian(i,pp){
			dir=d;power=pow;
		}
		~fan(){
		}
		void direction(int n){
			if(!n){
				dir=0;
			}else if(n==1){
				dir=1;
			}
		} 
		void str(int n){
			power=n;
		}
};
class jiashi:virtual public jiadian{
	protected:
	float real,max;
	public:
		jiashi(int i,int pp,float r,float m):jiadian(i,pp){
			real=r;max=m;
		}
		~jiashi(){
		}
		int warn(){
			if(real>=max/2)
			return 1;
			else if(real>=max/10)
			return 2;
			else 
			return 3;
		}
};
class wow:public jiashi,public fan{
	int dang;
	public:
		wow(int i,int pp,int d,int pow,float r,float m,int da):jiadian(i,pp),fan(i,pp,d,pow),jiashi(i,pp,r,m){
			dang=da;
		}
		~wow(){
		}
		void tiao(int n){
			dang=n;
			if(n==1){
				dir=0;
				power=1;
			}else if(n==2){
				dir=1;
				power=2;
			}else if(n==3){
				dir=1;
				power=3;
			}
		}
		virtual void print(){
			cout<<"加湿风扇--档位"<<dang<<endl;
			cout<<"编号"<<id<<"--功率"<<p<<"W"<<endl;
			if(dir){
				cout<<"旋转吹风";
			}else{
				cout<<"定向吹风";
			}
			cout<<"--风力"<<power<<"级"<<endl;
			cout<<"实际水容量"<<real<<"升--";
			if(warn()==1){
				cout<<"水量正常"<<endl;
			}else if(warn()==2){
				cout<<"水量偏低"<<endl;
			}else if(warn()==3){
				cout<<"水量不足"<<endl;
			}
		}
};
int main(){
	int T;
	cin>>T;
	int id,p,dir,pow,dang;
	float real,max;
	int n;
	while(T--){
		cin>>id>>p>>dir>>pow>>real>>max>>dang;
		wow t(id,p,dir,pow,real,max,dang);
		cin>>n;
		t.tiao(n);
		t.print();
	}
	return 0;
}
