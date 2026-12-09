#include<iostream>
#include<cstring>
using namespace std;
class robot; 
class sweep{
	string id;
	int dang;
	int dian;
	public:
		sweep(string i,int d,int di){
			id=i;
			dang=d;
			dian=di;
		}
		~sweep(){
		}
		void sweeping(int time,int d){
			dian-=time*d;
			if(dian<0)
			dian=0;
		}
		friend robot;
};
class robot{
	public:
		robot(){
		}
		~robot(){
		}
		static void search(const sweep& a){
			if(a.dian<10){
				cout<<a.id<<"'s battery is 5, please charge."<<endl;
			}else{
				cout<<a.id<<"'s remaining power is "<<a.dian<<"."<<endl;
			}
		}
};
int main(){
	int T;
	cin>>T;
	string id;
	int dian;
	int dang;
	int time;
	while(T--){
		cin>>id>>dian>>dang>>time;
		sweep t(id,dang,dian);
		t.sweeping(time,dang);
		robot::search(t);
	}

	
	return 0;
}
