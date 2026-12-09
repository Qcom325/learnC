#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class Vehicle{ 
protected:
    string noo;//编号
public:
    virtual void display()=0;//应收费用
    Vehicle(string n){
    	noo=n;
	} 
	virtual ~Vehicle(){
	}
};
class bus:virtual public Vehicle{
	protected:
		int ren;
	public:
		bus(int r,string n):Vehicle(n){
			ren=r;
		}
		~bus(){
		}
		virtual void display(){
			cout<<noo<<" "<<3*ren<<endl;
		}
};
class trunk:virtual public Vehicle{
	protected:
		int huo;
	public:
	    trunk(int h,string n):Vehicle(n){
	    	huo=h;
		}
		virtual void display(){
			cout<<noo<<" "<<5*huo<<endl;
		}
		~trunk(){
		}
};
class car:public trunk,public bus{
	public:
	    car(int h,int r,string n):trunk(h,n),bus(r,n),Vehicle(n){
		}
		virtual void display(){
			cout<<noo<<" "<<8*ren+2*huo<<endl;
		}
		~car(){
		}
};
int main(){
	int T;
	cin>>T;
	int type,huo,ren;
	string noo;
	Vehicle* t;
	while(T--){
		cin>>type;
		switch(type){
			case 1:{
				cin>>noo>>ren>>huo;
				t=new car(huo,ren,noo);
				t->display();
				break;
			} 
			case 2:{
				cin>>noo>>huo;
				t=new trunk(huo,noo);
				t->display(); 
				break;
			}
			case 3:{
				cin>>noo>>ren;
				t=new bus(ren,noo);
				t->display();
				break;
			}
		}
		if(t){
			delete t;
		} 
	}
	return 0;
}
