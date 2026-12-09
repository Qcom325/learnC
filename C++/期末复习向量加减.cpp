#include<iostream>
using namespace std;
class vector{
	int a[10];
	public:
		vector(int b[]){
			for(int i=0;i<10;i++){
				a[i]=b[i];
			}
		}
		~vector(){
		}
		friend ostream& operator<<(ostream& o,const vector& t);
		vector operator +(const vector& t){
			int data[10];
			for(int i=0;i<10;i++){
				data[i]=a[i]+t.a[i]; 
			}
	        vector temp(data);
	        return temp;
		}
		vector operator -(const vector& t);
};
ostream& operator<<(ostream& o,const vector& t){
	for(int i=0;i<10;i++){
		o<<t.a[i];
		if(i<9)
		o<<" ";
	}
	o<<endl;
	return o;
}
vector vector::operator -(const vector& t){
	int data[10];
	for(int i=0;i<10;i++){
	    data[i]=a[i]-t.a[i]; 
	}
    vector temp(data);
	return temp;
}
int main(){
	int a[10],b[10];
	for(int i=0;i<10;i++){
		cin>>a[i];
	}
	for(int i=0;i<10;i++){
		cin>>b[i];
	}
	vector t1(a);
	vector t2(b);
	cout<<t1+t2;
	cout<<t1-t2;
	return 0;
}
