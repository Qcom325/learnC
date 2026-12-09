#include<iostream>
#include<cmath>
#include <iomanip>
using namespace std;
class sfz{
	string a;
	public:
		sfz(){
		}
		sfz(string av){
			a=av;
			cout<<"construct ID="<<a<<endl;;
		}
		~sfz(){
			cout<<"destruct ID=";
			for(int i=a.size()-1;i>a.size()-5;i--){
				cout<<a[i];
			}
			cout<<endl;
		}
		void gengxin(){
			int bz[17]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
			a.insert(7,"19");
			int sum=0,sg=0;
			for(int i:bz){
				sum+=(a[sg++]-'0')*i;
			}
			int t=sum%11;
			switch(t){
				case 0:{
					a.push_back("1");
					break;
				}
				case 1:{
					a.push_back("0");
					break;
				}
				case 2:{
					a.push_back("X");
					break;
				}
				case 3:{
					a.push_back("9");
					break;
				}	
				case 4:{
					a.push_back("8");
					break;
				}	
				case 5:{
					a.push_back("7");
					break;
				}	
				case 6:{
					a.push_back("6");
					break;
				}
				case 7:{
					a.push_back("5");
					break;
				}	
				case 8:{
					a.push_back("4");
					break;
				}	
				case 9:{
					a.push_back("3");
					break;
				}	
				case 10:{
					a.push_back("2");
					break;
				}
			}
			cout<<a<<endl;
		}
		
};
int main(){
	int T;
	cin>>T;
	while(T--){
		string av;
		cin>>av;
		sfz a(av);
		a.gengxin();
	}
	return 0;
}
