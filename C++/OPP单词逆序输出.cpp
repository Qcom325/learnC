#include<iostream>
#include<cstring>
#include<string>
using namespace std;
class STR{
 char *s;
 void backward (char *t1,char *t2){
    char* temp=new char[2000];
    int i=0;
	for(char* it=t2;it>=t1;it--){
	    temp[i++]=*(it);
	}
	i=0;
	for(char* it=t1;it<=t2;it++){
		*(it)=temp[i++];
	}
	delete[] temp;
 }
 public:
    STR (char *t){
    	s=new char[2000];
    	strcpy(s,t);
    	cout<<"constructing..."<<endl;
	}
	STR (const STR& obj){
		cout<<"copy constructing..."<<endl;
		s=new char[2000];
		strcpy(s,obj.s);
	}
	void fun( ){
		char* t1=s;
		char* t2=s;
		int sum=1;
		while(sum<=strlen(s)&&*(t2)!=' '){
			t2++;
			sum++;
			if(*(t2)==' '){
				t2--;
				backward(t1,t2);
				t1=t2+2;
				t2=t1;
				sum++;
			}
		}
		t2--;
		backward(t1,t2);
	}
	void print(){
		cout<<s;
	}
	~STR(){
		cout<<"delete space..."<<endl;
		if(s)
		delete[] s;
	}
};
int main(){
	char a[1000];
	cin.getline(a,1000);
	STR t1(a);
	STR t2(t1);
	t1.print();
	cout<<" can be tranformed to ";
	t2.fun();
	t2.print();
	cout<<endl; 
	return 0;
}
