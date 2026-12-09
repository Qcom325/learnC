#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class CVector{
	protected:
	int* data;
	int n;
	public:
	CVector(int nn){
		n=nn;
		data=new int[n];
		for(int i=0;i<n;i++){
			data[i]=0;
		}
	} 
	CVector(int nn,int a[]){
		n=nn;
		data=new int[n];
		for(int i=0;i<n;i++){
			data[i]=a[i]; 
		}
	}
	~CVector(){
		if(data)
		delete[] data;
	}
	void print(){
		for(int i=0;i<n;i++){
			cout<<data[i];
			if(i<n-1)
			cout<<" ";
			else
			cout<<endl;
		}
	}
	CVector(const CVector& t){
		n=t.n;
		data=new int[n];
		for(int i=0;i<n;i++){
			data[i]=t.data[i];
		}
	}
};
class CStack:public CVector{
	int top;
	public:
		CStack(int n):CVector(n){
			top=-1;
		}
		~CStack(){
		}
		void push(int value){
			if(top+1==n){
				cout<<"Õ»ÂúÁË"<<endl;
				return; 
			}
			top+=1;
			data[top]=value;
		}
		void pop(){
			if(top<0){
				cout<<"Õ»ÊÇ¿ÕµÄ"<<endl; 
				return;
			}
			top--;
		}
		bool empty(){
			if(top<0)
			return true;
			else 
			return false;
		}
		bool full(){
			if(top==n-1)
			return  true;
			return false;
		}
		void shuchu(){
			if(empty()){
				cout<<"empty"<<endl;
				return;
			}
			for(int i=0;i<=top;i++){
				cout<<data[i];
				if(i<top)
				cout<<" ";
				else
				cout<<endl;
			}
		}
};
int main(){
	int n;
	cin>>n;
	CStack test(n);
	string code;
	int v;
	while(cin>>code){
		if(code=="end")
		break;
		if(code=="in"){
			cin>>v;
			test.push(v);
		}
		else if(code=="out"){
			test.pop();
		}
	}
	cin>>code;
	test.shuchu();
}
