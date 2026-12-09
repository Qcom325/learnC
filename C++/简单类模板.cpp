#include<iostream>
using namespace std;
template<typename T>
class line{
	T l[100];
	int num;
	public:
		line(int n){
			num=n;
			for(int i=0;i<n;i++){
				cin>>l[i];
			}
			for(int i=n;i<100;i++){
				l[i]=-1;
			}
		}
		~line(){
		}
		void index(int pos,T value){
			for(int i=num;i>pos;i--){
			    l[i]=l[i-1];
			}
			l[pos]=value;
			num++;
		}
		void erase(int pos){
			for(int i=pos;i<num-1;i++){
				l[i]=l[i+1];
			}
			num--;
		}
		void print(){
			for(int i=0;i<num;i++){
				cout<<l[i];
				if(i!=num-1)
				cout<<" ";
			}
			cout<<endl;
		}
		
};
int main(){
	int n;
	cin>>n;
	line<int> l1(n);
	int pos,value;
	cin>>pos>>value;
	l1.index(pos,value);
	cin>>pos;
	l1.erase(pos);
	l1.print();
	
	cin>>n;
	line<float> l2(n);
	float v;
	cin>>pos>>v;
	l2.index(pos,v);
	cin>>pos;
	l2.erase(pos);
	l2.print();
	
	return 0;
}
