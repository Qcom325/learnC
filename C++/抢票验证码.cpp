#include<iostream>
using namespace std;
template<typename T>
class yzm{
	T code[6];
	public:
		yzm(){
			for(int i=0;i<6;i++){
				cin>>code[i];
			}
		}
		bool yanzheng(){
			int flag=1;
			for(int i=0;i<5;i++){
				if(code[i]>code[i+1]){
					flag=0;
					break;
				}
			}
			if(flag)
			return true;
			else
			return false;
		}
};
int main(){
	int T;
	cin>>T;
	char a;
	while(T--){
		cin>>a;
		if(a=='i'){
			yzm<int> t1;
			if(t1.yanzheng())
			cout<<"Valid"<<endl;
			else
			cout<<"Invalid"<<endl;
		}else if(a=='f'){
			yzm<float> t2;
			if(t2.yanzheng())
			cout<<"Valid"<<endl;
			else
			cout<<"Invalid"<<endl;
		}else if(a=='c'){
			yzm<char> t3;
			if(t3.yanzheng())
			cout<<"Valid"<<endl;
			else
			cout<<"Invalid"<<endl;
		}
	}
	return 0;
} 
