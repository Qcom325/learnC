#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class CBook{
	protected: 
	string type,name;
	float price;char po;
	public:
		CBook(string t,string n,float p,char pp){
			type=t;name=n;price=p;po=pp;
		}
		~CBook(){
		}
		virtual float p()=0;
		void display(){
			cout<<type<<" "<<name<<" ";
		}
};
class history:public CBook{
	public:
		history(string t,string n,float p,char pp):CBook(t,n,p,pp){
		} 
		virtual float p(){
			float pp=price*0.75-5;
			if(po=='Y')
			pp=pp*0.8;
			if(pp<5&&price>5){
				pp=5;
			}
			if(pp<0||pp>price){
				pp=price;
			}
			return pp;
		}
		~history(){
		}
};
class science:public CBook{
	public:
		science(string t,string n,float p,char pp):CBook(t,n,p,pp){
		}
		~science(){
		}
		virtual float p(){
			float pp=price*0.8+5;
			if(po=='Y')
			pp=pp*0.8;
			if(pp<5&&price>5){
				pp=5;
			}
			if(pp<0||pp>price){
				pp=price;
			}
			return pp;
		}
};
class text:public CBook{
	public:
		text(string t,string n,float p,char pp):CBook(t,n,p,pp){
		}
		~text(){
		} 
		virtual float p(){
			float pp=price*0.5;
			if(po=='Y')
			pp=pp*0.8;
			if(pp<5&&price>5){
				pp=5;
			}
			if(pp<0||pp>price){
				pp=price;
			}
			return pp;
		}
};
int main(){
	int T;
	cin>>T;
	string type,name;
	char p;
	float price;
	CBook* t; 
	while(T--){
		cin>>type>>name>>price>>p;
		if(type=="Textbook"){
			t=new text(type,name,price,p);
			t->display();
			cout<<fixed<<setprecision(2)<<t->p()<<endl;
		}else if(type=="Science"){
			t=new science(type,name,price,p);
			t->display();
			cout<<fixed<<setprecision(2)<<t->p()<<endl;
		}else{
			t=new history(type,name,price,p);
			t->display();
			cout<<fixed<<setprecision(2)<<t->p()<<endl;
		}
		if(t)
		delete t;
	}
	return 0;
}
