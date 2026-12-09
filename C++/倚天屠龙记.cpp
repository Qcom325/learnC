#include<iostream>
using namespace std;
template<typename T>
void ping(T a[],T b[],int num){
	for(int i=0;i<num;i++){
		cout<<b[i];
	}
	for(int i=0;i<num;i++){
		cout<<a[i];
	}
	cout<<endl;
}
int main(){
	int T;
	cin>>T;
	char k;
	int n;
	while(T--){
		cin>>k>>n;
		if(k=='I'){
			int* a=new int[n];
			int* b=new int[n];
			for(int i=0;i<n;i++){
			cin>>a[i];
		   }
		   for(int i=0;i<n;i++){
			cin>>b[i];
		   }
		   ping(a,b,n);
		   delete[] a;
		   delete[] b;
		}else if(k=='D'){
			double* c=new double[n];
			double* d=new double[n];
			for(int i=0;i<n;i++){
			cin>>c[i];
		   }
		   for(int i=0;i<n;i++){
			cin>>d[i];
		   }
		   ping(c,d,n);
		   delete[] c;
		   delete[] d;
		}else if(k=='C'){
			char* e=new char[n];
			char* f=new char[n];
			for(int i=0;i<n;i++){
			cin>>e[i];
		   }
		   for(int i=0;i<n;i++){
			cin>>f[i];
		   }
		   ping(e,f,n);
		   delete[] e;
		   delete[] f;
		}
	}
	return 0;
} 
