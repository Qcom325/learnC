#include<iostream>
using namespace std;
template<class T>
class bound{
	int n;
	T* b; 
	public:
		bound(int nn,T t[]){
			n=nn;
			b=new T[n];
			for(int i=0;i<n;i++){
				b[i]=t[i];
			}
		}
		~bound(){
			if(b)
			delete[] b;
		}
		void sort(){
			for(int i=0;i<n;i++){
				T min=b[i];
			    int minindex=i;
				for(int j=i;j<n;j++){
					if(min>b[j]){
						min=b[j];
						minindex=j;
					}
				}
				T temp=b[i];
				b[i]=min;
				b[minindex]=temp;
			}
		}
		int search(T value){
			for(int i=0;i<n;i++){
				if(b[i]==value)
				return i;
			}
			return -1;
		}
		void print(){
			for(int i=0;i<n;i++){
				cout<<b[i];
				cout<<" ";
			}
			cout<<endl;
		}
};
int main(){
	int T;
	cin>>T;
	while(T--){
		char a;
		int n;
		cin>>a;
		if(a=='I'){
			cin>>n;
			int v;
			int* t1=new int[n];
			for(int i=0;i<n;i++){
				cin>>t1[i];
			}
			bound<int> b1(n,t1);
			b1.sort();
			b1.print();
			cin>>v;
			cout<<b1.search(v)<<endl;
			if(t1)
	    	delete[] t1;
		}else if(a=='D'){
			double v;
			cin>>n;
			double* t1=new double[n];
			for(int i=0;i<n;i++){
				cin>>t1[i];
			}
			bound<double> b2(n,t1);
			b2.sort();
			b2.print();
			cin>>v;
			cout<<b2.search(v)<<endl;
			if(t1)
	    	delete[] t1;
		}else if(a=='C'){
			char v;
			cin>>n;
			char* t1=new char[n];
			for(int i=0;i<n;i++){
				cin>>t1[i];
			}
			bound<char> b3(n,t1);
			b3.sort();
			b3.print();
			cin>>v;
			cout<<b3.search(v)<<endl;
		    if(t1)
		    delete[] t1;
		}
	
	} 
	return 0;
}
