#include<iostream>
#include<iomanip>
using namespace std;
class Date{
    int year,month,day;
public:
    Date();            //缺省构造函数，给year、month、day分别赋值为1900、1、1
    Date(int y,int m,int d);//带参构造函数，给year、month、day分别赋参数的值
    int getYear();         //返回当前日期的年份
    int getMonth();        //返回当前日期的月份
    int getDay();          //返回当前日期的日
    void setDate(int y,int m,int d);//按参数重设日期的值
    void print();           //按格式输出当前日期的年、月、日
    void addOneDay();       //在当前日期上加一天
};
Date::Date(int y,int m,int d){
	year=y;
	month=m;
	day=d;
}
int Date::getDay(){
	return day;
}
int Date::getMonth(){
	return month;
}
int Date::getYear(){
	return year;
} 
void Date::addOneDay(){
		switch (month) {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            if (day == 31) {
                day = 1;
                month++;
                if (month > 12) {
                    month = 1;
                    year++;
                }
            } else {
                day++;
            }
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            if (day == 30) {
                day = 1;
                month++;
            } else {
                day++;
            }
            break;
        case 2:{
        	if(year%400==0||(year%4==0&&year%100!=0)){
        		if(day==29){
        			month=3;day=1;
				}else{
					day++;
				}
			}else{
				if(day==28){
				month=3;day=1;
				}else{
					day++;
				}
			}
			break;
		}
    }
    cout<<"Tomorrow is "<<setw(2)<<setfill('0')<<year<<"/"<<setw(2)<<setfill('0')<<month<<"/"<<setw(2)<<setfill('0')<<day<<endl;
} 
void Date::print(){
	cout<<"Today is "<<setw(2)<<setfill('0')<<year<<"/"<<setw(2)<<setfill('0')<<month<<"/"<<setw(2)<<setfill('0')<<day<<endl;
}
void Date::setDate(int y,int m,int d){
	year=y;month=m;day=d;
}
int main(){
	int T;
	cin>>T;
	while(T--){
		int y,m,d;
		cin>>y>>m>>d;
		Date a(y,m,d);
		a.print();
		a.addOneDay();
	}
}
