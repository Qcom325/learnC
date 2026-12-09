#include<iostream>
#include<cstring>
using namespace std;
class lesson{
	string hao,lname;
	int chengji,xuefen;
	public:
		lesson(string h="0",string ln="0",int c=0,int xf=0){
			hao=h;lname=ln;chengji=c;xuefen=xf;
		}
		void set(string h="0",string ln="0",int c=0,int xf=0){
			hao=h;lname=ln;chengji=c;xuefen=xf;
		}
		int getchengji(){
			return chengji;
		}
		int getxf(){
			return xuefen;
		}
};
class student{
	string xuehao,sname,zhuanye;
	int age,nianji,type;
	int ke,sum;
	lesson* l;
	public:
		student(string x,string sn,string z,int a,int n,int t=0){
			xuehao=x;sname=sn;zhuanye=z;age=a;nianji=n;type=t;ke=0;sum=0;
		}
		void record(int n){
			ke=n;sum=0;
			string h;string nv;int c;int xf;
			l=new lesson[n];
			ke=n;
			for(int i=0;i<n;i++){
				cin>>h>>nv>>xf>>c;
				l[i].set(h,nv,c,xf);
			}
			for(int i=0;i<ke;i++){
				if(l[i].getchengji()>=60){
					sum+=l[i].getxf();
				}
			}
		}
		student( student& t){
			ke=0;
			xuehao="2100"+t.xuehao;
			sname=t.sname;
			zhuanye=t.zhuanye;
			type=1;
			nianji=1;
			l=NULL;
			age=t.age;
			sum=0;
			for(int i=0;i<t.ke;i++){
				if(t.l[i].getchengji()>=60){
					ke++;
					sum+=t.l[i].getxf();
				}
			}
		}
		void cdisplay(){
			cout<<xuehao<<" "<<sname<<" "<<age<<" "<<zhuanye<<" ";
			if(type==0){
				cout<<"undergraduate";
			}else{
				cout<<"postgraduat";
			}
			cout<<" "<<nianji<<" "<<ke<<" "<<sum<<endl;
		}
	    void ddisplay(){
	    	cout<<xuehao<<" "<<sname<<" "<<age<<" "<<zhuanye<<" ";
	    	if(type==0){
				cout<<"undergraduate";
			}else{
				cout<<"postgraduat";
			}
			cout<<" "<<nianji<<endl;
		}
		//学号 姓名 年龄 专业 学生类型（undergraduate/postgraduate） 年级
		~student(){
			if(l)
			delete[] l;
		}
};
int main(){
	int T;
	cin>>T;
	while(T--){
		string xuehao,sname,zhuanye;
		int age,nianji;
		cin>>xuehao>>sname>>age>>zhuanye>>nianji;
		student t1(xuehao,sname,zhuanye,age,nianji,0);
		int n;
		cin>>n;
		t1.record(n);
		student t2(t1);
		char c;
		cin>>c;
		if(c=='C'){
			t1.cdisplay();
		}else{
			t1.ddisplay();
		}
		cin>>c;
		if(c=='C'){
			t2.cdisplay();
		}else{
			t2.ddisplay();
		}
	}
	return 0;
}
