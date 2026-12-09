#include<iostream>
#include<cstring>
#include<cmath>
using namespace std;
class CPoint{
	protected:
	double x;
	double y;
	public:
		CPoint(int xx,int yy){
			x=xx;y=yy;
		}
		~CPoint(){
		} 
};
class Circle:public CPoint{
	protected:
	double r;
	public:
	Circle(double xv,double yv,double rv):CPoint(xv,yv),r(rv){
	} 
	~Circle(){
	}
	void area(){
		cout<<"Area:"<<3.14*r*r<<endl; 
	}
	void print(){
		cout<<"Circle:("<<x<<","<<y<<"),"<<r<<endl;
	}
};
class CCylinder:public Circle{
	double h;
	public:
		CCylinder(double xv,double yv,double rv,double hv):Circle(xv,yv,rv),h(hv){
		} 
		~CCylinder(){
		} 
		void Volume(){
			cout<<"Volume:"<<3.14*r*r*h<<endl;
		}
		void print(){
			cout<<"Cylinder:("<<x<<","<<y<<"),"<<r<<","<<h<<endl;
		}
};
int main(){
	double x1,y1,r1;
	cin>>x1>>y1>>r1;
	Circle a(x1,y1,r1);
	a.print();
	a.area();
	double x2,y2,r2,h;
	cin>>x2>>y2>>r2>>h;
	CCylinder b(x2,y2,r2,h);
	b.print();
	b.Volume();
}
