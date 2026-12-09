#include<iostream>
using namespace std;
class CFraction
{
private:
int fz, fm;
public:
CFraction(int fz_val, int fm_val);
CFraction(){}
CFraction add(const CFraction &r);
CFraction sub( CFraction &r);
CFraction mul(const CFraction &r);
CFraction div( CFraction &r);
int getGCD();   // 求对象的分子和分母的最大公约数
void print();
void fuhao(){
	fz=-fz;
}
void daoshu(){
	int temp=fz;
	fz=fm;
	fm=temp;
}
void check(){
	if(fm<0){
		fm=-fm;
		fz=-fz;
	}
}
};


CFraction CFraction::add(const CFraction &r){
	CFraction j(r.fz*fm+fz*r.fm,r.fm*fm);
	int temp=j.getGCD(); 
	while(temp!=1){
		j.fm/=temp;
		j.fz/=temp;
		temp=j.getGCD();
	}
	j.check();
	return j;
}
CFraction CFraction::sub(CFraction &r){
	r.fuhao();
	return add(r);
}
CFraction CFraction::mul(const CFraction &r){
	CFraction j(fz*r.fz,fm*r.fm);
	int temp=j.getGCD(); 
	while(temp!=1){
		j.fm/=temp;
		j.fz/=temp;
		temp=j.getGCD();
	}
	return j;
}
CFraction CFraction::div(CFraction &r){
	r.daoshu();
	return mul(r);
}
void CFraction::print(){
	cout<<fz<<"/"<<fm<<endl;
}
int CFraction::getGCD(){
	int max=fz>fm?fz:fm;
	int min=fz<fm?fz:fm;
	int r=max%min;
	while(r!=0){
		max=min;
		min=r;
		r=max%min;
	}
	return min;
}
int main(){
	int T;
	cin>>T;
	while(T--){
		CFraction f[6];
		char a;
		int zi1,mu1,zi2,mu2;
		cin>>zi1>>a>>mu1>>zi2>>a>>mu2;
		f[0]=CFraction(zi1,mu1);
		f[1]=CFraction(zi2,mu2);
		f[2]=f[0].add(f[1]);
		f[2].print();
		f[3]=f[0].sub(f[1]);
		f[3].print();
		f[4]=f[0].mul(f[1]);
		f[4].print();
		f[5]=f[0].div(f[1]);
		f[5].print();
	}
	return 0;
}
