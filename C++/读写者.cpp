#include<iostream>
using namespace std;
class progress{
	string pid,name;
	char rw;
	int time;
	static int rt;
	static int wt;
	static int lxr;
	static int wtmax,lxrmax;
	public:
		static int wmax(){
		return wtmax;
	    } 
     	static int lianxur(){
		return lxrmax;
     	}
     	static int toatalrt(){
     	    return rt;
		}
		static int toatalwt(){
     		return wt;
		}
		progress(string p,string n,char quan,int t){
			pid=p;name=n;rw=quan;time=t;
			if(quan=='R'){
				rt+=t;
				lxr++;
				if(lxr>lxrmax)
				lxrmax=lxr;
			}else{
				wt+=t;
				if(t>wtmax)
				wtmax=t;
				if(lxrmax>0)
				lxr=0;
			}
		} 
		void print(){
			cout<<"PID-"<<pid<<" User-"<<name<<" as a ";
			if(rw=='R'){
				cout<<"reader ";
			}else{
				cout<<"writer ";
			}
			cout<<"used time-"<<time<<endl;
		}
		~progress(){
		} 
		 
		
};
int progress::wt=0;
int progress::rt=0;
int progress::wtmax=0;
int progress::lxrmax=0;
int progress::lxr=0;
int main(){
	string pid,name;
	char rw;
	int time;
	while(cin>>pid){
		if(pid=="0")
		break;
		cin>>name>>rw>>time;
		progress temp(pid,name,rw,time);
		temp.print();
	}
	cout<<"Total readers' time-";
	cout<<progress::toatalrt()<<" with maximum "<<progress::lianxur()<<" readers at the same time"<<endl;
	cout<<"Total writers' time-"<<progress::toatalwt()<<" with maximum writing time "<<progress::wmax()<<endl;
	return 0;
} 
