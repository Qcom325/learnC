#include<iostream>
using namespace std;
int main(){
	float a;
	float b=0;
	cin>>a;
	int c=a*10; 
	while(c){
		b=b*10+c%10;
		c=c/10;
	}
	cout<<(b/1000)<<endl;
	return 0;
}
