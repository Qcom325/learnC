#include<iostream>
using namespace std;
void p(int x,int y,int z,int a){
	cout<<x<<" "<<y<<" "<<z<<" "<<a<<endl;
}
int main(){
	int i=10;
	p(i+=3,i++,i=10,++i);
	int a[10]={0};
	for(int i=0;i<10;i++)
	a[i]=i;
	cout<<*(a+1)<<endl;
	cout<<*(a+1*sizeof(int))<<endl;
}
