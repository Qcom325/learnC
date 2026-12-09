#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
using namespace std;
class xin{
	protected:
	int hao;
	string name;
	int edu;
	float zhang;
	int jifen;
	public:
		xin(int h,string n,int e){
			hao=h;name=n;edu=e;
			jifen=0;zhang=0;
		} 
		void xiaofei(float m){
			if(m+zhang<=edu){
				zhang+=m;
				jifen+=(m);
		    }
		}
		void tuikuan(float m){
			zhang-=m;
			jifen-=m;
		}
};
class vip{
	protected:
		int hao;
		int jifen;
	public:
		vip(int h){
			jifen=0;
			hao=h;
		}
};
class vipxin:public vip,public xin{
	public:
		vipxin(string name,int lhao,int chao,int e,float z):xin(chao,name,e),vip(lhao){
		}
		void ding(float m){
			if(zhang+m<=edu){
				zhang+=m;
				xin::jifen+=ceil(m);
				vip::jifen+=(m);
			}
		}
		void zhuan(float j){
			if(xin::jifen>=j){
				xin::jifen-=j;
				vip::jifen+=(j/2);
			}
		}
		void print(){
			cout<<vip::hao<<" "<<vip::jifen<<endl;
			cout<<xin::hao<<" "<<name<<" "<<zhang<<" "<<xin::jifen<<endl;
		}
}; 
int main(){
	int lh,ch;string name;int edu;
	cin>>lh>>ch>>name>>edu;
	vipxin t(name,lh,ch,edu,0);
	int n;
	char a;
	float m;
	cin>>n;
	while(n--){
		cin>>a;
		switch(a){
			case 'o':{
				cin>>m;
				t.ding(m);
	
				break;
			}
			case 'c':{
				cin>>m;
				t.xiaofei(m);
		
				break;
			}
			case 'q':{
				cin>>m;
				t.tuikuan(m);
			
				break;
			}
			case 't':{
				cin>>m;
				t.zhuan(m);
	
				break;
			}
		}
	}
	t.print();
}
