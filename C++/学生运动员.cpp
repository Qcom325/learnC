#include<iostream>
#include<string>
using namespace std;
//在此处补充Student（学生）、Athlete（运动员）、StudentAthlete（学生运动员）三个类的定义和实现
/********** Write your code here! **********/
class student{
	protected:
	string name;
	int age;
	char sex;
	public:
		student(string n,int a,char s){
			name=n;age=a;sex=s;
		}
		void display(){
			cout<<"Student Info:"<<endl;
			cout<<"Name: "<<name<<endl;
			cout<<"Age: "<<age<<endl;
			cout<<"Sex: "<<sex<<endl;
		}
		~student(){
		}
	
}; 
class Athlete{
	protected:
		string sport;
		int hours;
	public:
		Athlete(string sp,int h){
			sport=sp;hours=h;
		}
		void display(){
			cout<<"Athlete Info: "<<endl;
			cout<<"Sport: "<<sport<<endl;
			cout<<"Training Hours: "<<hours<<endl;
		}
		~Athlete(){
		} 
};
class StudentAthlete:public student,public Athlete{
	string school;
	public:
		StudentAthlete(string n,int a,int s,string sp,int h,string sc):student(n,a,s),Athlete(sp,h){
			school=sc;
		}
		void display(){
			student::display();
			Athlete::display();
			cout<<"School: "<<school<<endl;
		}
};



/*******************************************/
int main() {
	string name, sports,school;
	int age, hours;
	char sex;
	cin >> name >> age >> sex;
	cin >> sports >> hours;
	cin.ignore();
	getline(cin,school, '\n');
	StudentAthlete obj(name, age, sex, sports, hours, school);
	obj.display();
	return 0;
}
