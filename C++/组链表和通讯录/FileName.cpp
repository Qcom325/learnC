#include<iostream>
#include<cstring>
using namespace std;
const int hmax = 26;

class Info { //联系人，用一个链表结点表示

	string name; //姓名

	int phoneNo; //电话

public:

	Info* next;  //指向下一个结点

	Info(string tn = "no name", int pno = 0)

	{
		name = tn;

		phoneNo = pno;

		next = NULL;

	}
	~Info() {}

	void Print()

	{
		cout << name << "--" << phoneNo << endl;
	}

	//属性的get和set方法....自行定义
	string getname() const {
		return name;
	}
	int getphone() const {
		return phoneNo;
	}
	void setphone(int p) {
		phoneNo = p;
	}
};

class PhoneBook {//组链表方式实现通讯录

	//....自行增加一些操作

	//提示：把插入和查找先写成内部函数，再被运算符重载调用，会更方便

public:

	Info Table[hmax];//链表头结点数组，对应26个大写字母
	//以下定义五个操作：输入Input、打印Print、插入、合并、查找
	void Input();
	PhoneBook() {
	}
	void Print();
	~PhoneBook();
	Info* find(string name);
	Info* operator () (string name);
	void index(const Info& t);
	void operator +=(const Info& t);
	friend PhoneBook& operator+(PhoneBook& t1, PhoneBook& t2);
	//具体操作看前面说明

};
void PhoneBook::Input() {
	for (int i = 0; i < hmax; i++) {
		Table[i].next = NULL;
	}
	int n;
	cin >> n;
	string name;
	int phone;
	while (n--) {
		cin >> name >> phone;
		if (Table[name[0] - 'A'].next) {
			Info* temp = new Info(name, phone);
			temp->next = Table[name[0] - 'A'].next;
			Table[name[0] - 'A'].next = temp;
		}
		else {
			Table[name[0] - 'A'].next = new Info(name, phone);
			Table[name[0] - 'A'].next->next = NULL;
		}
	}
}
void PhoneBook::Print() {
	for (int i = 0; i < hmax; i++) {
		if (Table[i].next) {
			char t = i + 'A';
			cout << t<< "--";
			Info* head = Table[i].next;
			while (head) {
				cout << head->getname() << "." << head->getphone() << "--";
				head = head->next;
			}
			cout << endl;
		}
	}
}
PhoneBook::~PhoneBook() {
	for (int i = 0; i < hmax; i++) {
		Info* head = Table[i].next;
		Info* temp;
		while (head) {
			temp = head;
			head = head->next;
			delete temp;
		}
	}
}
void PhoneBook::index(const Info& t) {
	Info* a = this->find(t.getname());
	if (a) {
		a->setphone(t.getphone());
		return;
	}
	if (Table[t.getname()[0] - 'A'].next) {
		Info* temp = new Info(t.getname(), t.getphone());
		temp->next = Table[t.getname()[0] - 'A'].next;
		Table[t.getname()[0] - 'A'].next = temp;
	}
	else {
		Table[t.getname()[0] - 'A'].next = new Info(t.getname(), t.getphone());
		Table[t.getname()[0] - 'A'].next->next = NULL;
	}
}
void PhoneBook::operator+=(const Info& t) {
	index(t);
}
Info* PhoneBook::find(string name) {
	Info* head = Table[name[0] - 'A'].next;
	Info* result=NULL;
	int flag = 0;
	while (head) {
		if (head->getname() == name) {
			flag = 1;
			result = head;
			break;
		}
		head = head->next;
	}
	if (flag)
		return result;
	else
		return NULL;
}
Info* PhoneBook::operator()(string name) {
	return find(name);
}
PhoneBook& operator+(PhoneBook& t1, PhoneBook& t2) {
	for (int i = 0; i < hmax; i++) {
		Info* head = t2.Table[i].next;
		while (head) {
			Info* a = t1.find(head->getname());
			if (a) {
				a->setphone(head->getphone());
			}
			else {
				t1.index(*head);
			}
			head = head->next;
		}
	}
	return t1;
}
//...PhoneBook类成员函数，类外实现，自行编写

//----主函数----

int main()

{
	string tname;
	cin >> tname;

	int i, tno;

	Info* p;

	PhoneBook pb;

	pb.Input(); //接收输入数据，初始化第一个通讯录

	//两次姓名查找

	for (i = 0; i < 2; i++)

	{
		cin >> tname;

		p = pb(tname); //调用()运算符，实现查找

		if (p)p->Print(); //查找成功，输出联系人信息

		else cout << "查找失败" << endl; //查找失败，输出提示信息

	}

	//一次插入

	cin >> tname >> tno;

	Info temp(tname, tno);

	pb += temp; //调用+=运算符，实现插入新联系人

	//通讯录合并

	PhoneBook pc;

	pc.Input(); //初始化第二个通讯录

	pb = pb + pc; //调用+运算符，实现合并

	pb.Print(); //输出所有操作后的通讯录

	return 0;

}