#include<iostream>
#include<cstring>
using namespace std;
class complex{
	int r,i;
	public:
		complex(int rr=0,int ii=0){
			r=rr;i=ii;
		}
		~complex(){
		}
		friend complex cmp(complex t1,complex t2);
		friend istream& operator>>(istream& i,complex& t);
		friend ostream& operator<<(ostream& o,const complex& t);
}; 
istream& operator>>(istream& i,complex& t){
	char a;
	i>>t.r;
	i>>a;
	i>>t.i;
	if(a=='-')
	t.i=-t.i;
	i>>a;
	return i;
}
ostream& operator<<(ostream& o,const complex& t){
	if(t.r!=0)
	o<<t.r;
	if(t.r!=0&&t.i>0)
	o<<"+";
	if(t.i==1)
	o<<"i";
	else if(t.i==-1)
	o<<"-i";
	else{
		o<<t.i<<"i";
	}
	return o;
}
template<typename T>
T cmp(T t1,T t2){
	return t1>t2?t1:t2;
}
complex cmp(complex t1,complex t2){
	if(t1.r>t2.r){
		return t1;
	}else if(t1.r<t2.r){
		return t2;
	}else {
		if(t1.i>t2.i){
			return t1;
		}
		return t2;
	}
}
int main(){
	int T;
	string a;
	cin>>T;
	while(T--){
		cin>>a;
		if(a=="int"){
			int i1,i2;
			cin>>i1>>i2;
			cout<<cmp(i1,i2)<<endl;
		}else if(a=="double"){
			double i1,i2;
			cin>>i1>>i2;
			cout<<cmp(i1,i2)<<endl;
		}else if(a=="float"){
			float i1,i2;
			cin>>i1>>i2;
			cout<<cmp(i1,i2)<<endl;
		}
		else if(a=="char"){
		    char i1,i2;
			cin>>i1>>i2;
			cout<<cmp(i1,i2)<<endl;
		}
		else if(a=="string"){
		    string i1,i2;
			cin>>i1>>i2;
			cout<<cmp(i1,i2)<<endl;
		}else if(a=="CComplex"){
			complex t1,t2;
			cin>>t1>>t2;
			cout<<cmp(t1,t2)<<endl;
		}
	}
	return 0;
} 
