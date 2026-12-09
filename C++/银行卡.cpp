#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
//类定义
class normal{
	protected:
	string id,name;
	int counter;
	public:
	    normal()=default;
		virtual void initial(string i,string n,int c);
		int save(int m);
		virtual int take(int m);
		virtual void info();
}; 
class trans:public normal{
	int Tcounter; 
	public:
		trans()=default;
		virtual void initial(string i,string n,int c,int t);
		virtual void info();
		int transfer(int m);
};
class vip:public normal{
	int credit;
	public:
		vip()=default;
		virtual void initial(string i,string n,int c,int l);
		virtual void info();
		virtual int take(int m);
		
};
//类实现
void normal::info(){
	cout<<id<<"-"<<name<<"-"<<counter<<endl;
}
int normal::save(int m){
	if(m<0)
	return -1;
	counter+=m;
	return 1;
}
int normal::take(int m){
	if(m<0||m>counter)
	return -1;
	counter-=m;
	return 1;
}
void normal::initial(string i,string n,int c){
	id=i;name=n;counter=c;
}
void trans::initial(string i,string n,int c,int t){
	id=i;name=n;counter=c;Tcounter=t;
}
int trans::transfer(int m){

	if(m>counter||m<0){
		return -1;
	}
	counter-=m;
	Tcounter+=m;
	return 1;
}
void trans::info(){
	cout<<id<<"-"<<name<<"-"<<counter<<"-"<<Tcounter<<endl;
}
void vip::info(){
	cout<<id<<"-"<<name<<"-"<<counter<<"-"<<credit<<endl;
}
int vip::take(int m){
	if(counter+credit<m||m<0)
	return -1;
	if(counter<m){
		credit=credit-m+counter;
		counter=0;
	}else{
		counter-=m;
	}
	return 1;
} 
void vip::initial(string i,string n,int c,int l){
	id=i;name=n;counter=c;credit=l;
}
//多态函数
void show(normal& t){
	t.info();
} 
//主函数 
int main(){
	string id,name;
	int counter,Tc,credit;
	int m1,m2,m3,m4;
	normal t1;
	trans t2;
	vip t3;
	cin>>id>>name>>counter;
	t1.initial(id,name,counter);
	cin>>id>>name>>counter>>Tc;
	t2.initial(id,name,counter,Tc);
	cin>>id>>name>>counter>>credit;
	t3.initial(id,name,counter,credit);
	cin>>m1>>m2>>m3>>m4;
	t1.save(m1);
	t1.save(m2);
	t1.take(m3);
	t1.take(m4);
	cin>>m1>>m2>>m3>>m4;
	t2.save(m1);
	t2.take(m2);
	t2.transfer(m3);
	t2.transfer(m4);
	cin>>m1>>m2>>m3>>m4;
	t3.save(m1);
	t3.take(m2);
	t3.take(m3);
	t3.take(m4);
	show(t1);
	show(t2);
	show(t3);
	return 0;
}
