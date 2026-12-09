#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class Date{
	protected:
	int year,month,day;
	public:
		Date(int y=0,int m=0,int d=0){
			year=y;month=m;day=d;
		}
		~Date(){
		}
};
class Time{
	protected:
		int hour,minute,second;
	public:
		Time(int h=0,int min=0,int s=0){
			hour=h;minute=min;second=s;
		}
		~Time(){
		}
};
class Schedule:public Time,public Date{
	int id;
	friend bool before(const Schedule & s1,const Schedule & s2);
	public:
		Schedule(int i,int y,int m,int d,int h,int min,int s):Time(h,min,s),Date(y,m,d){
			id=i;
		}
		Schedule():Time(),Date(){
		}
		~Schedule(){
		}
		void print(){
			cout<<"The urgent schedule is No."<<id<<": "<<year<<"/"<<setw(2)<<setfill('0')<<month<<"/"<<setw(2)<<setfill('0')<<day<<" ";
			cout<<setfill('0')<<setw(2)<<hour<<":"<<setfill('0')<<setw(2)<<minute<<":"<<setfill('0')<<setw(2)<<second<<endl;
		}
};
bool before(const Schedule & s1,const Schedule & s2){
	if(s1.year!=s2.year)
	return s1.year<s2.year;
	if(s1.month!=s2.month)
	return s1.month<s2.month;
	if(s1.day!=s2.day)
	return s1.day<s2.day;
	if(s1.hour!=s2.hour)
	return s1.hour<s2.hour;
	if(s1.minute!=s2.minute)
	return s1.minute<s2.minute;
	if(s1.second!=s2.second)
	return s1.second<s2.second;
	return false;
	
}
int main(){
	int id;
	int y,m,d,h,min,s;
	cin>>id;
	if(id==0)
	return 0;
	cin>>y>>m>>d>>h>>min>>s;
	Schedule t1(id,y,m,d,h,min,s);
	while(cin>>id){
		if(id==0)
		break;
		cin>>y>>m>>d>>h>>min>>s;
		Schedule t2(id,y,m,d,h,min,s);	
		if(before(t2,t1)){
			t1=t2;
		}
	}
	t1.print();
	return 0;
}
