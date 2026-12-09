#include<iostream>
#include<cstring>
using namespace std;
class CComplex{
	int real,xu;
	public:
		friend istream& operator >>(istream& is,CComplex& t){
			is>>t.real>>t.xu;
			return is;
		}
		friend ostream& operator <<(ostream& os,CComplex& t){
			if(t.real&&t.xu){
				if(t.xu>0)
				os<<t.real<<"+"<<t.xu<<"i"<<endl;
				else
				os<<t.real<<t.xu<<"i"<<endl;
			}else if(t.real&&!t.xu){
			    os<<t.real<<endl;
			}else if(!t.real&&t.xu){
				os<<t.xu<<"i"<<endl;
			}else{
				os<<0<<endl;
			}
			return os;
		}
};
int main()
{
int n;
double r, i;
CComplex x;
cin >> n;
while (n--) {
cin >> x;
cout << x;
}
return 0;
}
