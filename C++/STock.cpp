#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class CStock{
	string name,code;
	double preprize,curprize;
	public:
		CStock(string n="ChinaPingan",string co="000001",double p=0,double c=0){
			code=co;
			name=n;
			preprize=p;
			curprize=c;
		}
	    void setc(double c){
			curprize=c;
		}
		void setp(double p){
			preprize=p;
		}
		void setname(string n){
			name=n;
		}
		void setcode(string c){
			code=c;
		}
		double getChange(){
			return (curprize-preprize)/preprize*100;
		}
		double getcur(){
			return curprize;
		} 
		void print(){
			cout<<name<<" "<<code<<" "<<fixed<<setprecision(2)<<preprize<<" ";
			cout<<fixed<<setprecision(2)<<curprize<<" ";
			cout<<fixed<<setprecision(2)<<getChange()<<"%"<<endl; 
		} 
		
};
int main(){
	int T;
	cin>>T;
	while(T--){
		int dai;
		cin>>dai;
		double now;
		if(dai==1){
			CStock a;
			cin>>now;
			a.setc(now);
			for(int i=0;i<5;i++){
				cin>>now;
				a.setp(a.getcur());
				a.setc(now);
				a.print();
			}
		}else{
			string name,code;
			cin>>name>>code>>now;
			CStock b(name,code,0,now);
			for(int i=0;i<5;i++){
				cin>>now;
				b.setp(b.getcur());
				b.setc(now);
				b.print();
			}
		}
	}
	return 0;
}
