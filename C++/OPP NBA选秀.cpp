#include<iostream>
#include<string>
using namespace std;
class player{
	string name,position,rate;
	public:
		static int PG;
	    static int SG;
      	static int SF;
	    static int PF;
	    static int C;
		player(string n,string p,string r){
			name=n;
			position=p;
			rate=r;
			if(p=="PG")
			PG++;
			else if(p=="SG")
			SG++;
			else if(p=="SF")
			SF++;
			else if(p=="PF")
			PF++;
			else if(p=="C")
			C++;
		}
		~player(){
		}
		void print(){
			cout<<"Name:"<<name<<" Position:"<<position<<" Rate:"<<rate<<endl;
		}
};
int player::C=0;
int player::PF=0;
int player::PG=0;
int player::SF=0;
int player::SG=0;
int main(){
	string name,p,r;
	while(cin>>name){
		if(name!="0"){
			cin>>p>>r;
		    player t(name,p,r);
		    t.print();
	    }else
	    break;
	}
	cout<<endl<<"Total PG Player:"<<player::PG<<endl;
	cout<<"Total SG Player:"<<player::SG<<endl;
	cout<<"Total SF Player:"<<player::SF<<endl;
	cout<<"Total PF Player:"<<player::PF<<endl;
	cout<<"Total C Player:"<<player::C<<endl;
	return 0;
}

