#include<iostream>
#include<iomanip>
using namespace std;
class RMB{
	int yuan,jiao;
	friend int compare(RMB a,RMB b);
	public:
		RMB(int y,int j){
			yuan=y;jiao=j;
		}
		~RMB(){
		}
		void print(){
			double sum=yuan+0.1*jiao;
			cout<<fixed<<setprecision(1)<<sum<<"yuan";
		}
};
int compare(RMB a,RMB b){
	int asum=10*a.yuan+a.jiao;
	int bsum=10*b.yuan+b.jiao;
	if(asum>bsum)
	return 1;
	else if(asum==bsum)
	return 0;
	else
	return -1;
}
int main(){
	int T;
	cin>>T;
	while(T--){
		int ay,aj,by,bj;
		cin>>ay>>aj>>by>>bj;
		RMB a(ay,aj);
		RMB b(by,bj);
		int t=compare(a,b);
	    a.print();
		if(t==1)
		cout<<" > ";
		else if(t==0)
		cout<<" = ";
		else
		cout<<" < ";
		b.print();
		cout<<endl;
	}
}
