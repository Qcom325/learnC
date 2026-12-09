#include<iostream>
#include<string>
using namespace std;
const int bz[17] = { 7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2 };
const char mo[] = { '1','0','X','9','8','7','6','5','4','3','2' };
class CDate
{
private:
	int year=1, month=1, day=1;
public:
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
	string flegal() {
		string temp = to_string(year % 100);
		if (month < 10)
		temp += "0" + to_string(month);
		else{ temp += to_string(month); }
		if (day < 10)
			temp += "0" + to_string(day);
		else
			temp += to_string(day);
		return temp;
	}
	string elegal() {
		string temp = to_string(year);
		if (month < 10)
		temp += "0" + to_string(month);
		else 
		{ temp += to_string(month); }
		if (day < 10)
			temp += "0" + to_string(day);
		else
			temp += to_string(day);
		return temp;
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

class CStudentID
{
private:
	char* p_id, * p_name; //身份证号码，姓名
	CDate birthday; //出生日期
	int registered; //登记否
public:
	CStudentID(char* p_idval, char* p_nameval, CDate& day) :birthday(day) {
		registered = 1;
		p_id = new char[20];
		p_name = new char[2000];
		strcpy_s(p_id, 20,p_idval);
		strcpy_s(p_name, 2000,p_nameval);
		for (int i = 0; i < strlen(p_id); i++) {
			if (p_id[i] < '0' || p_id[i]>'9') {
				registered = 0;
				
			}
		}
		if (birthday.check()) 
		{
			if (strlen(p_id) == 15) {
				string t;
				for (int i = 6; i < 12; i++) {
					t += p_id[i];
				}
				if (birthday.flegal() != t) {
					registered = 0;
		
					
				}

			}
			else if (strlen(p_id) == 18) {
				string t;
				for (int i = 6; i < 14; i++) {
					t += p_id[i];
				}
				if (birthday.elegal() != t) {
					
					registered = 0;
				}
				int sum = 0, sumg = 0;
				for (int i : bz) {
					sum += (p_id[sumg++] -'0')* i;
				}
				if (p_id[17] != mo[sum % 11]) {
		
					registered = 0;
					
				}
			}
			else {
				
				registered = 0;
			}
		}
		else {
	
			registered = 0;
		}
	}
	//构造函数，若:日期非法;日期与id日期不符;id有非法字符;id不是15位或18位;id是18位但检验码不对,则输出"illegal id"并置registered=0。否则输出对象的属性并置registered=1.

	CStudentID(const CStudentID& r) {
		registered = 1;
		p_id = new char[20];
		p_name = new char[200];
		strcpy_s(p_id,20, r.p_id);
		strcpy_s(p_name,200,r.p_name);
		p_id[18] = '\0';
		birthday=r.birthday;
		for (int i = 16; i > 7;i--) {
			p_id[i] = p_id[i - 2];
		}
		p_id[6]='1';
		p_id[7]='9';
		int sum = 0, sumg = 0;
		for (int i : bz) {
			sum += (p_id[sumg++]-'0' )* i;
		}
		p_id[17] = mo[sum % 11];
	}

	bool checked() { return registered; }

	~CStudentID() {
		
		delete[] p_id;
		delete[] p_name;
	}
	void print() {
		if (checked()) {
			cout << p_name << " ";
			birthday.print();
			cout << " " << p_id << endl;
		}
		else {
			cout << p_name << " illegal id" << endl;
		}
	}

};
int main() {
	int T;
	cin >> T;
	while (T--) {
		char name[200];
		char id[200];
		int y, m, d;
		cin >> y >> m >> d>>name>>id;
		CDate a(y, m, d);
		CStudentID s1(id, name, a);
		s1.print();
		if (s1.checked()) {
			CStudentID s2(s1);
			s2.print();
		}
	}
}
