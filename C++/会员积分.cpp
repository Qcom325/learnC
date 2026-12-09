#include<iostream>
#include<cstring>
using namespace std;
class member{
	protected:
	string name;
	int id,jifen;
	public:
		member(string n="0",int i=0,int j=0){
			name=n;id=i;jifen=j;
		}
		~member(){
		}
		virtual void add(int num){
			jifen+=num;
		}
		virtual int exchange(int num){
			int sum=num/100;
			int jian=sum*100;
		    jifen-=jian;
			return sum;	
		}
		virtual void print(){
			cout<<"普通会员"<<id<<"--"<<name<<"--"<<jifen<<endl;
		}
};
class vip:public member{
	int addpre,expre;
	public:
		vip(string n,int i,int j, int a,int e):member(n,i,j){
			addpre=a;
			expre=e;
		}
		~vip(){
		}
		virtual void add(int num){
			jifen+=num*addpre;
		}
		virtual int exchange(int num){
			int sum=num/expre;
			int jian=sum*expre;
		    jifen-=jian;
			return sum;	
		}
		virtual void print(){
			cout<<"贵宾会员"<<id<<"--"<<name<<"--"<<jifen<<endl;
		}
};
int main(){
	member* t;
	int id,jifen;
	string name;
	int num;
	cin>>id>>name>>jifen;
	t=new member(name,id,jifen);
	cin>>num;
	t->add(num);
	cin>>num;
	t->exchange(num);
	t->print();
	delete t;
	cin>>id>>name>>jifen;
	int a,e;
	cin>>a>>e;
	t=new vip(name,id,jifen,a,e);
	cin>>num;
	t->add(num);
	cin>>num;
	t->exchange(num);
	t->print();
	delete t; 
	return 0;
}
