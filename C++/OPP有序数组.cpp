#include<iostream>
#include<cstring>
#include<algorithm>
#include<iomanip>
using namespace std;
template<class T>
class l{
	int num;
	T t[1000];
	public:
		l(int n){
			num=n;
			for(int i=0;i<n;i++){
				cin>>t[i];
			}
		}
	    ~l(){
		}
	void secondsort(int begin,int end){
		if(begin>=num)
		return;
		if(begin>=end)
		return;
		if(begin<0)
		begin=0;
		if(end>num-1)
		end=num;
		sort(t+begin,t+end);
	}
	void print(){
			
			cout<<"[";
		for(int i=0;i<num;i++){
			cout<<t[i];
			if(i!=num-1){
				cout<<", ";
			}
		}
		cout<<"]"<<endl;
		
	}
};
template<>
class l<float>{
	int num;
	float t[1000];
	public:
		l(int n){
			num=n;
			for(int i=0;i<n;i++){
				cin>>t[i];
			}
		}
	    ~l(){
		}
	void secondsort(int begin,int end){
		if(begin>=num)
		return;
		if(begin>=end)
		return;
		if(begin<0)
		begin=0;
		if(end>num-1)
		end=num;
		sort(t+begin,t+end);
	}
	void print(){
			cout<<"[";
		for(int i=0;i<num;i++){
			cout<<fixed<<setprecision(1)<<t[i];
			if(i!=num-1){
				cout<<", ";
			}
		}
		cout<<"]"<<endl;
	}
};
int main(){
	int T;
	cin>>T;
	int n;
	string a;
	int s,e;
	char m;
	while(T--){
		cin>>a>>n;
		cin>>m>>s>>m>>e>>m>>m;
		if(a=="int"){
			l<int> t1(n);
		    t1.secondsort(s,e);
		    t1.print();
		}else if(a=="string"){
			l<string> t2(n);
		    t2.secondsort(s,e);
		    t2.print();
		}else if(a=="float"){
			l<float> t3(n);
		    t3.secondsort(s,e);
		    t3.print();
		}
	}
	return 0;
} 
