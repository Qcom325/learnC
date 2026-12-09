#include<iostream>
#include<cstring>
using namespace std;
class Actor{
	protected:
	string name;
	int age;
	public:
		Actor(string n,int a){
			name=n;age=a;
		}
		virtual ~Actor(){
		}
		virtual void perform()=0; 
}; 
class queen:public Actor{
	public:
		queen(string n,int a):Actor(n,a){
		}
		virtual void perform(){
		    cout<<"Hello, my name is "<<name<<".I am "<<age<<". I am the Queen."<<endl;
		}
};
class king:public Actor{
	public:
		king(string n,int a):Actor(n,a){
		}
		virtual void perform(){
		    cout<<"Hello, my name is "<<name<<".I am "<<age<<". I am the King."<<endl;
		}
};
class Knight:public Actor{
	public:
		Knight(string n,int a):Actor(n,a){
		}
		virtual void perform(){
		    cout<<"Hello, my name is "<<name<<".I am "<<age<<". I am a Knight."<<endl;
		}
};
int main(){
	int T;
	cin>>T;
	Actor* t;
	string type,name;
	int age;
	while(T--){
		cin>>type>>name>>age;
		if(type=="King"){
			t=new king(name,age);
			t->perform();
			delete t;
		}else if(type=="Knight"){
			t=new Knight(name,age);
			t->perform();
			delete t;
		}else if(type=="Queen"){
			t=new queen(name,age);
			t->perform();
			delete t;
		}else{
			cout<<"There is no "<<type<<"."<<endl;
		}
	}
	return 0;
}

