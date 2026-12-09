#include<iostream>
using namespace std;
class cset{
	int n;
	int* data;
	public:
		cset(int nn=0,int* t=NULL){
			n=nn;
			if(n==0){
				data=NULL;
		    }
			else{
				data=new int [n];
				for(int i=0;i<n;i++){
					data[i]=t[i];
				}
			}
		}
		~cset(){
			if(data){
					delete[] data;
			}
		} 
		cset(cset& t){
			n=t.n;
			if(n==0){
				data=NULL;
		    }
			else{
				data=new int [n];
				for(int i=0;i<n;i++){
					data[i]=t.data[i];
				}
			}
		}
		cset operator +(const cset& t){
			int tong=0;
			int g=0;
			int * temp=new int [n+t.n];
			for(int i=0;i<n;i++){
				temp[g++]= data[i];
			}
			for(int i=0;i<t.n;i++){
				for(int j=0;j<g;j++){
					if(temp[j]==t.data[i]){
						tong=1;
						break;
					}
				}
				if(tong==1){
					tong=0;
					continue;
				}
				else{
					temp[g++]=t.data[i];
				}
			}
			cset t1(g,temp);
			delete[] temp;
			return t1;
		}
		cset operator -(const cset& t){
			int tong=0;
			int g=0;
			int * temp=new int [t.n];
			for(int i=0;i<n;i++){
				for(int j=0;j<t.n;j++){
					if(t.data[j]==data[i]){
						tong=1;
						break;
					}
				}
				if(tong==1){
					tong=0;
					continue;
				}
				else{
					temp[g++]=data[i];
				}
			}
			cset t1(g,temp);
			delete[] temp;
			return t1;
		} 
		cset operator *(const cset& t){
			int tong=0;
			int g=0;
			int * temp=new int [t.n];
			for(int i=0;i<n;i++){
				for(int j=0;j<t.n;j++){
					if(t.data[j]==data[i]){
						tong=1;
						break;
					}
				}
				if(tong==1){
					temp[g++]=data[i];
					tong=0;
				}
				else{
					continue;
				}
			}
			cset t1(g,temp);
			delete[] temp;
			return t1;
		}
		friend ostream& operator<<(ostream& o,const cset& t);
}; 
ostream& operator<<(ostream& o,const cset& t){
	for(int i=0;i<t.n;i++){
		o<<t.data[i];
		if(i<t.n-1)
		o<<" "; 
	}
	return o;
}
int main(){
	int T;
	cin>>T;
	while(T--){
		int n1,n2;
		cin>>n1;
		int * d1=new int [n1];
		for(int i=0;i<n1;i++){
			cin>>d1[i];
		}
		cin>>n2;
		int * d2=new int [n2];
		for(int i=0;i<n2;i++){
			cin>>d2[i];
		}
		cset t1(n1,d1);
		cset t2(n2,d2);
		cout<<"A:"<<t1<<endl;
		cout<<"B:"<<t2<<endl;
		cout<<"A+B:"<<t1+t2<<endl;
		cout<<"A*B:"<<t1*t2<<endl;
		cout<<"(A-B)+(B-A):"<<(t1-t2)+(t2-t1)<<endl;
		delete[] d1;
		delete[] d2; 
		cout<<endl;
	} 
	return 0;
} 
