#include<iostream>
#include<cstring>
#include<string>
using namespace std;
class mystring{
	char* ss;
	public:
		friend int stoi(mystring& t);
		mystring(){
			ss=NULL;
		}
		mystring(char* sv){
			ss=new char[strlen(sv)+1];
			strcpy(ss,sv);
		}
		
		void set(char* sv){
			if(ss){
				delete[] ss;
			} 
			ss=new char[strlen(sv)+1];
			strcpy(ss,sv);
		}
		int getnum(){
			return strlen(ss);
		}
		char* gets(){
			return ss;
		} 
		~mystring(){
			if(ss){
				delete[] ss;
			}
		}
};
int stoi(mystring& t){
	int sum=0;
	for(int i=0;i<t.getnum();i++){
		if(t.gets()[i]<='9'&&t.gets()[i]>='0'){
			sum=sum*10+(t.gets()[i]-'0');
	    }
	}
	return sum;
}
int main(){
	int n;
	while(cin>>n){
		mystring* sp=new mystring[n];
	    char t[200];
		int T;
		string cz;
		int a,b;
	    for(int i=0;i<n;i++){
		cin>>t;
		sp[i].set(t);
	    }
	    cin>>T;
	    while(T--){
	    	cin>>cz>>a>>b;
	    	if(cz=="ADD"){
	    		cout<<stoi(sp[a])+stoi(sp[b])<<endl;
			}else if(cz=="MINUS"){
				cout<<stoi(sp[a])-stoi(sp[b])<<endl;
            }
        }
	    delete[] sp;
	}
	return 0;
}
