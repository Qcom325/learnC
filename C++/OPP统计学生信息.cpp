#include<iostream>
#include<cstring>
#include <iomanip>
using namespace std;
class student{
	static int sum;
	static float cs;
	static float ms;
	static float es;
	string name;
	float chinese,maths,english;
	public:
		student(){
		}
		student(string n,float c,float m,float e){
			name=n;chinese=c;maths=m;english=e;
			student::sum++;
			cs+=c;
			ms+=m;
			es+=e;
		}
		student(student& t){
			name=t.name;chinese=t.chinese;maths=t.maths;english=t.english;
		}
		~student(){
		}
		static void print(){
			cout<<"学生总数 = "<<sum<<endl;
			cout<<"语文平均分:"<<setprecision(6)<<cs/sum;
			cout<<" 数学平均分:"<<setprecision(6)<<ms/sum;
			cout<<" 英语平均分:"<<setprecision(6)<<es/sum<<endl;
		} 
};
int student::sum=0;
float student::cs=0;
float student::ms=0;
float student::es=0;
int main(){
    string name;
	while(cin>>name){
		if(name=="0")
		break;
		float c,m,e;
		cin>>c>>m>>e;
		student t(name,c,m,e);
	}
	student::print();
}
