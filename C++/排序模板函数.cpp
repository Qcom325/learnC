#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
class point{
	double x,y;
	public:
		point(double xx=0,double yy=0){
			x=xx;y=yy;
		}
		~point(){
		}
		double length(){
			return pow(pow(x,2)+pow(y,2),0.5);
		}
		void print(){
			cout<<"("<<fixed<<setprecision(1)<<x<<","<<fixed<<setprecision(1)<<y<<")";
		}
		friend void mysort(point a[],int n);
		friend istream& operator>>(istream& i,point& t);
};
istream& operator>>(istream& i,point& t){
	i>>t.x>>t.y;
}
template<typename T>
void mysort(T a[],int n){
	T min;
	int minpos;
	for(int i=0;i<n-1;i++){
		min=a[i];
	    minpos=i;
	    for(int j=i+1;j<n;j++){
	    	if(min>a[j]){
			min=a[j];
			minpos=j;
		    }
		}
		T temp=a[i];
		a[i]=min;
		a[minpos]=temp;
	}
} 
void mysort(point a[],int n){
	double min;
	int minpos;
	for(int i=0;i<n-1;i++){
		min=a[i].length();
	    minpos=i;
	    for(int j=i+1;j<n;j++){
	    	if(min>a[j].length()){
			min=a[j].length();
			minpos=j;
		    }
		}
		point temp=a[i];
		a[i]=a[minpos];
		a[minpos]=temp;
	}
}
int main(){
	int T;
	cin>>T;
	char k;
	int n;
	while(T--){
		cin>>k>>n;
		if(k=='I'){
		    int* in=new int[n];
		    for(int i=0;i<n;i++){
		    	cin>>in[i];
			}
			mysort(in,n);
			for(int i=0;i<n;i++){
				cout<<in[i];
				if(i<n-1)
				cout<<" ";
			}
			cout<<endl; 
			delete[] in;
		}else if(k=='S'){
			string* s=new string[n];
		    for(int i=0;i<n;i++){
		    	cin>>s[i];
			}
			mysort(s,n);
			for(int i=0;i<n;i++){
				cout<<s[i];
				if(i<n-1)
				cout<<" ";
			}
			cout<<endl; 
			delete[] s;
		}else if(k=='D'){
			double* d=new double[n];
		    for(int i=0;i<n;i++){
		    	cin>>d[i];
			}
			mysort(d,n);
			for(int i=0;i<n;i++){
				cout<<d[i];
				if(i<n-1)
				cout<<" ";
			}
			cout<<endl; 
			delete[] d;
		}else if(k=='P'){
			point* p=new point[n];
		    for(int i=0;i<n;i++){
		    	cin>>p[i];
			}
			mysort(p,n);
			for(int i=0;i<n;i++){
				p[i].print();
				if(i<n-1)
				cout<<" ";
			}
			cout<<endl; 
			delete[] p;
		}
	}
	return 0;
} 
