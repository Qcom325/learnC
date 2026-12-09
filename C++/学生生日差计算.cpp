#include<iostream>
#include<cstring>
using namespace std;
class student{
	string name;
	int year,month,day;
	public:
		student(string n="0",int y=0,int m=0,int d=0){
			name=n;year=y;month=m;day=d;
		}
		void set(string n="0",int y=0,int m=0,int d=0){
			name=n;year=y;month=m;day=d;
		}
		~student(){
		} 
		int tian(){
			int sum=0;
			for(int i=1;i<year;i++){
				if(i%400==0||(i%4==0&&i%100!=0))
				sum+=366;
				else
				sum+=365;
			}
			switch(month-1){
					case 11:{
						sum+=30;
					}
					case 10:sum+=31;
					case 9:sum+=30;
					case 8:sum+=31;
					case 7:sum+=31;
					case 6:sum+=30;
					case 5:sum+=31;
					case 4:sum+=30;
					case 3:sum+=31;
					case 2:{
						if(year%400==0||(year%4==0&&year%100!=0))
						sum+=29;
						else
						sum+=28;
					}
					case 1:sum+=31;
					default:{
						break;
					}
			}
			sum+=day;
			return sum;
		}
		int operator-(student& t){
			int result=tian()-t.tian();
			if(result<0)
			result=-result;
			return result;
		}
		string getname(){
			return name;
		}
};
int main(){
	int n;
	cin>>n;
	string name;
	int year,month,day;
	student* s=new student[n];
	for(int i=0;i<n;i++){
		cin>>name>>year>>month>>day;
		s[i].set(name,year,month,day);
	}
	string n1,n2;
	int tian=0,t=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			t=s[i]-s[j];
			if(i!=n&&tian<t){
				tian=t;
				n1=s[i].getname();
				n2=s[j].getname();
			}
		}
	}
	cout<<n1<<"和"<<n2<<"年龄相差最大，为"<<tian<<"天。"<<endl;
	return 0;
} 

