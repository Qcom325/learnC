#include<iostream>
#include<cstring>
#include<iomanip>
#include <string>
using namespace std;
class CBook{
	string name,writer;
	double price;
	string chuban;
	public:
		CBook(string n="0",string w="0",double p=0,string c="0"){
			name=n;writer=w;price=p;chuban=c;
		}
		~CBook(){
		}
		friend ostream& operator<<(ostream& o,const CBook& t);
		friend istream& operator >> (istream& i,CBook& t);
        friend void find(CBook *book, int n, int &max1index,int &max2index);
};
ostream& operator<<(ostream& o,const CBook& t){
	o<<t.name<<endl
	<<t.writer<<endl
	<<fixed<<t.price<<endl
	<<t.chuban<<endl;
	return o;
}
istream& operator >>(istream& i,CBook& t){
	string a;
	getline(cin,a);
	int n=0;
	string temp[4];
	for(int i=0;i<a.size();i++){
		if(a[i]==','){
			if(n==0){
				t.name=temp[n];
				n++;
			}
			if(n==1){
				t.writer=temp[n];
				n++;
			}
			if(n==2){
				t.price=stod(temp[n]);
				n++;
			}
			if(n==3){
				t.chunban=temp[n];
			}
		}
		temp[n]+=a[i];
	}
	return i;
}
void find(CBook *book, int n, int &max1index,int &max2index){
	double p1=book[0].price,p2=book[0].price;
	max1index=0;max2index=0;
	for(int i=1;i<n;i++){
		if(book[i].price>p1){
			max2index=max1index;
			max1index=i;
			p2=p1;
			p1=book[i].price;
		}else if(book[i].price>p2){
			p2=book[i].price;
			max2index=i;
		}
	}
}
int main(){
	int T;
	cin>>T;
	while(T--){
		int n;
		cin>>n;
		int max1,max2;
		CBook* b=new CBook[n];
		for(int i=0;i<n;i++){
			cin>>b[i];
		} 
		find(b,n,max1,max2);
		cout<<b[max1]<<endl<<b[max2]<<endl;
	}
		
		
	return 0;
} 
2
5
python从入门到精通,艾里克.马瑟斯,62.00,人民邮电出版社
Java并发编程实战,盖茨,54.5,机械工业出版社
Effective Java中文版,约书亚.布洛克,94,机械工业出版社
重构 改善既有代码的设计,马丁.福勒,122.6,人民邮电出版社
活用数据：驱动业务的数据分析实战,陈哲,61.4,电子工业出版社 
