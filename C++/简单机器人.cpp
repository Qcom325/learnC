#include<iostream>
#include<cstring>
using namespace std;
class robot1{
	protected:
	string name;
	int position;
	public:
		robot1(string n="0",int p=0){
			name=n;
			position=p;
		}
		~robot1(){
		}
		void walk(int m){
			position+=m;
		}
		virtual void print(){
			cout<<"CRobotI "<<name<<" says: I am at "<<position<<endl;
		}
};
class robot2:public robot1{
	int layer;
	public:
		robot2(string n="0",int p=0,int l=0):robot1(n,p){
			layer=l;
		}
		virtual void print(){
			cout<<"CRobotII "<<name<<" says: I am at "<<position<<" on layer "<<layer<<endl;
		}
		void jump(int m){
			layer+=2*m;
		}
		~robot2(){
		}
};
int main(){
	int T;
	cin>>T;
	string name;
	int p,l;
	int m;
	while(T--){
		cin>>name>>p>>l>>m;
		robot1 t1(name,p);
		robot2 t2(name,p,l);
		t1.walk(m);
		t1.print();
		t2.walk(m);
		t2.jump(m);
		t2.print();
	}
} 
