#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
class vector{
	int x;
	int y;
	public:
		vector(int xv=0,int yv=0){
			x=xv;y=yv;
		}
		void set(int xv,int yv){
			x=xv;y=yv;
		}
		~vector(){
		}
		int operator /(vector& t){
		    float temp=(x*t.x+y*t.y)/(pow(pow(x,2)+pow(y,2),0.5))/(pow(pow(t.x,2)+pow(t.y,2),0.5));
		    float t3=acos(temp);
		    return t3/3.1415926*180;
		}
};
int main(){
	int n,x,y;
	cin>>n;
	vector* a=new vector[n];
	for(int i=0;i<n;i++){
		cin>>x>>y;
		a[i].set(x,y);
	}
	int max=0;
	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			if(a[i]/a[j]>max){
				max=a[i]/a[j];
			}
		}
	}
	cout<<"角度相差最大为"<<max<<endl;
	return 0;
}
