#include<iostream>
#include<cstring> 
using namespace std;
template <typename T>
int find(T a[],int num,T key){
	int i;
	for(i=0;i<num;i++){
		if(a[i]==key)
		return i+1;
	}
	return 0;
}
int main(){
	int T;
	cin>>T;
	char aa;
	int n;
	while(T--){
		cin>>aa;
		if(aa=='I'){
		    cin>>n;
		    int key1;
			int* in=new int[n];
		    for(int i=0;i<n;i++){
		    	cin>>in[i];
			}
			cin>>key1;
			cout<<find(in,n,key1)<<endl;
			delete[] in;
		}
		else if(aa=='D'){
		    cin>>n;
		    double key2;
			double* dou=new double[n];
		    for(int i=0;i<n;i++){
		    	cin>>dou[i];
			}
			cin>>key2;
			cout<<find(dou,n,key2)<<endl;
			delete[] dou;
		}
		else if(aa=='C'){
		    cin>>n;
		    char key3;
			char* c=new char[n];
		    for(int i=0;i<n;i++){
		    	cin>>c[i];
			}
			cin>>key3;
			cout<<find(c,n,key3)<<endl;
			delete[] c;
		}else if(aa=='S'){
		    cin>>n;
		    string key4;
			string* s=new string[n];
		    for(int i=0;i<n;i++){
		    	cin>>s[i];
			}
			cin>>key4;
			cout<<find(s,n,key4)<<endl;
			delete[] s;
		}
	}
	return 0;
} 
