#include<iostream>
#include<cmath>
using namespace std;
class CClock{
	int a,b,c;
	public:
		CClock(int h=0,int m=0,int s=0){
			a=h;b=m;c=s;
		}
		~CClock(){
		}
		int get3(){
			return a;
		}
		int get2(){
			return b;
		}
		int get1(){
			return c;
		}
		friend ostream& operator<<(ostream& o,const CClock& t);
};
class CRmb{
	int a,b,c;
	public:
		CRmb(int y=0,int j=0,int f=0){
			a=y;b=j;c=f;
		}
		~CRmb(){
		}
		int get3(){
			return a;
		}
		int get2(){
			return b;
		}
		int get1(){
			return c;
		}
		friend ostream& operator<<(ostream& o,const CRmb& t);
		
};
template<class T>
T add(T& t1,T& t2,int jin){
	int sum=(t1.get3()+t2.get3())*pow(jin,2);
	sum+=(t1.get2()+t2.get2())*pow(jin,1);
	sum+=(t1.get1()+t2.get1())*pow(jin,0);
	int a1=sum/pow(jin,2);
	sum-=a1*pow(jin,2);
	int b1=sum/pow(jin,1);
	sum-=b1*pow(jin,1);
	int c1=sum;
	return T(a1,b1,c1);
}
ostream& operator<<(ostream& o,const CClock& t){
	o<<t.a<<" "<<t.b<<" "<<t.c;
	return o;
}
ostream& operator<<(ostream& o,const CRmb& t){
	o<<t.a<<" "<<t.b<<" "<<t.c;
	return o;
}
int main(){
	int h,m,s;
	cin>>h>>m>>s;
    CClock c1(h,m,s);
    cin>>h>>m>>s;
	CClock c2(h,m,s);
	CClock c;
    c = add(c1, c2, 60);
    cout << c << endl;
    cin>>h>>m>>s;
    CRmb r1(h,m,s), r;
    cin>>h>>m>>s;
    CRmb r2(h,m,s);
    r = add(r1, r2, 10);
    cout << r << endl;
	return 0;
} 
