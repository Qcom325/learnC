#include<iostream>
#include<cstring>
using namespace std;
int zong,f100,f150;
class CExaminee{
	string kaohao;
	int p,e,m,c;
	public:
		CExaminee(string kv,int pv,int ev,int mv,int cv){
			kaohao=kv;p=pv;e=ev;m=mv;c=cv;
		}
		void isPassed(){
			cout<<kaohao;
			if(p>=f100&&e>=f100&&m>=f150&&c>=f150&&p+e+m+c>=zong){
				cout<<"pass"<<endl;
			}else{
				cout<<"fail"<<endl;
			}
		}
};
int main(){
	cin>>zong>>f100>>f150;
	int T;
	cin>>T;
	while(T--){
		string k;
		int p,e,m,c;
		cin>>k>>p>>e>>m>>c;
		CExaminee t(k,p,e,m,c);
		t.isPassed();
	}
	return 0;
} 
