#include<iostream>
#include<string>
#include<cstring>
using namespace std;
const int bz[17] = { 7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2 };
const char mo[] = { '1','0','X','9','8','7','6','5','4','3','2' };
class CDate
{
	public:
	int year, month, day;
	CDate(int a, int b, int c) {
		year = a; month = b; day = c;
	}
	CDate(){}
	bool check() 
	{
		if (year <= 0 || month <= 0 || day <= 0) 
		{
			return false;
		}
		switch (month)
		{
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			if (day > 31) {
				return false;
				break;
			}
			else {
				return true;
			}
		case 4:
		case 6:
		case 9:
		case 11:
			if (day > 30) {
				return false;
				break;
			}
			else
				return true;
		case 2:
		    {
			     if (isLeap()) 
				 {
				      if (day > 29){
					  return false;
				      }
					  return true;
			     }
			     else {
				       if (day > 28)
					   return false;
					   return true;
			     }
		    }
		}
	  return true;
	}
	bool isLeap() {
		if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
			return true;
		return false;
	}
	CDate(CDate& t) {
		year = t.year;
		month = t.month;
		day = t.day;
	}
	void print() {
		cout << year << "年" << month << "月" << day<<"日" ;
	}
	~CDate(){}
};

class COldID
{
protected:
	char* p_id15, * p_name; //身份证号码，姓名
	CDate birthday; //出生日期 
public:
	COldID(char* p_idval, char* p_nameval, CDate& day) :birthday(day) {
		p_id15 = new char[20];
		p_name = new char[2000];
		strcpy(p_id15,p_idval);
		strcpy(p_name, p_nameval);
	}
	//构造函数，若:日期非法;日期与id日期不符;id有非法字符;id不是15位或18位;id是18位但检验码不对,则输出"illegal id"并置registered=0。否则输出对象的属性并置registered=1.
bool checked() { 
	int registered=1;
	for (int i = 0; i < strlen(p_id15); i++) {
		if (p_id15[i] < '0' || p_id15[i]>'9') 
			registered = 0;
	}
	if (birthday.check()) 
	{
	    if (strlen(p_id15) == 15)
		{
			string t;
			for (int i = 6; i < 12; i++) {
     			t += p_id15[i];
			}				
			string temp = to_string(birthday.year % 100);
		    if (birthday.month < 10){
	            temp += "0" + to_string(birthday.month);
			}
		    else{ temp += to_string(birthday.month); 
			}
		    if (birthday.day < 10)
			temp += "0" + to_string(birthday.day);
		    else
		    temp += to_string(birthday.day);
			if(temp!=t){registered=0;}
		}else{registered=0;}
	}else{registered=0;}	
return registered;
}

	~COldID() {
	}
};
class CNewID: public COldID{
	CDate issueday;
	int validyear;
	char* p_id18;
	public:
		CNewID(char* namev,CDate& b,char* p15,char* p18,int iy,int im,int id,int vy):COldID(p15,namev,CDate& b),p_id18(p18),issueday(iy,im,id),validyear(vy){
		}
	bool check()
	{
		int re=1;
		COldID t1=*this;
		if(!t1.check()){
			return false;
		} 
		char* id = new char[20];
		strcpy(id,p_id15);
		id[18] = '\0';
		for (int i = 16; i > 7;i--) {
			id[i] = p_id15[i - 2];
		}
		id[6]='1';
		id[7]='9';
		int sum = 0, sumg = 0;
		for (int i : bz) {
			sum += (p_id15[sumg++]-'0' )* i;
		}
		id[17] = mo[sum % 11];
		if(strcmp(id,p_id18)!=0){
			return false;
		}
    }
    char* getname(){
    	return p_name;
	}
    void print(){
    	if(check()){
    		cout<<p_id15<<" "<<issueday.print();
    		if(validyear<100){
    			cout<<" "<<validyear<<"年"<<endl; 
			}else{
				cout<<" 长期"<<endl; 
			}
		}else{
			cout<<"illegal id"<<endl;
		}
	}
	~CNewID(){
		if(p_id15){
			delete[] p_id15;
		}
		if(p_id18){
			delete[] p_id18;
		}
		if(p_name){
			delete[] p_name;
		}
	}
};
int main() {
	int T;
	cin >> T;
	while (T--) {
		char name[200];
		char id15[200];
		char id18[200];
		int y, m, d;
		int yv,mv,dv;
		int valid;
		cin>>name;
		cin >> y >> m >> d>>id15>>id18;
		cin>>yv>>mv>>dv;
		cin>>valid;
		CDate a(y,m,d);
		CNewID t1(name,a,id15,id18,yv,mv,dv,valid);
		t1.print();
	}
	return 0; 

}
}
