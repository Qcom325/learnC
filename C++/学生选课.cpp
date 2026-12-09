#include<iostream>
#include<cstring>
using namespace std;
class Institute {
protected:
	string xueyuan;
public:
	Institute(string x) {
		xueyuan = x;
	}
	~Institute() {
	}
};
class student :public Institute {
protected:
	string name;
	string id;
public:
	student(string x = "0", string i = "0", string n = "0") :Institute(x) {
		name = n;
		id = i;
	}
	~student() {
	}
	void setstudent(string x = "0", string i = "0", string n = "0") {
		xueyuan = x;
		name = n;
		id = i;
	}
	string getid() {
		return id;
	}
	string getxueyuan() {
		return xueyuan;
	}
	string getname() {
		return name;
	}
};
class course :public Institute {
protected:
	string cid, cname;
	int fen;
	string time;
public:
	course(string x = "0", string ci = "0", string cn = "0", int f = 0, string t = "0") :Institute(x) {
		cid = ci; cname = cn;
		fen = f;
		time = t;
	}
	~course() {
	}
	void setcourse(string x = "0", string ci = "0", string cn = "0", int f = 0, string t = "0") {
		xueyuan = x; cid = ci; cname = cn; time = t; fen = f;
	}
	string getcid() {
		return cid;
	}
	string getcname() {
		return cname;
	}
	string getxueyuan() {
		return xueyuan;
	}
	int getfen() {
		return fen;
	}
	string gettime() {
		return time;
	}
};
class student_course :public student, public course {
	friend class Administration;
	bool state;
public:
	student_course(string x1 = "0", string x2 = "0", string i = "0", string n = "0", string ci = "0", string cn = "0", int f = 0, string t = "0", bool s = true) :student(x1, i, n), course(x2, ci, cn, f, t) {
		state = s;
	}
	~student_course() {
	}
	void print() {
		cout << student::xueyuan << "," << name << "," << cname << "," << fen << "," << time << endl;
	}
	void sett(string x1 = "0", string x2 = "0", string i = "0", string n = "0", string ci = "0", string cn = "0", int f = 0, string t = "0", bool s = true) {
		student::xueyuan = x1; course::xueyuan = x2; id = i; name = n; cid = ci; cname = cn; fen = f; time = t; state = s;
	}
	void set(bool s) {
		state = s;
	}
};
class Administration {
	student_course* a;
	int n;
public:
	Administration(student_course* t, int num) {
		a = new student_course[num];
		n = num;
		for (int i = 0; i < num; i++) {
			a[i] = t[i];
		}
	}
	~Administration() {
		if (a)
			delete[] a;
	}
	void chuli() {
		for (int i = 0; i < n; i++) {
			if (a[i].student::xueyuan != a[i].course::xueyuan) {
				a[i].set(false);
				continue;
			}
			for (int j = 0; j < i; j++) {
				if (a[i].id == a[j].id && a[i].time == a[j].time && a[j].state) {
					a[i].set(false);
				}
			}
		}
	}
	void shuchu() {
		for (int i = 0; i < n; i++) {
			if (a[i].state) {
				a[i].print();
			}
		}
	}
};
int main() {
	int snum;
	cin >> snum;
	student* s = new student[snum];
	string xueyuan, name, id;
	for (int i = 0; i < snum; i++) {
		cin >> xueyuan >> id >> name;
		s[i].setstudent(xueyuan, id, name);
	}
	int cnum;
	cin >> cnum;
	course* c = new course[cnum];
	string time;
	int fen;
	for (int i = 0; i < cnum; i++) {
		cin >> xueyuan >> id >> name >> fen >> time;
		c[i].setcourse(xueyuan, id, name, fen, time);
	}
	int xnum;
	cin >> xnum;
	student_course* x = new student_course[xnum];
	string cid;
	for (int i = 0; i < xnum; i++) {
		cin >> id >> cid;
		int ss;
		int cc;
		for (ss = 0; ss < snum; ss++) {
			if (id == s[ss].getid())
				break;
		}
		for (cc = 0; cc < cnum; cc++) {
			if (cid == c[cc].getcid())
				break;
		}
		x[i].sett(s[ss].getxueyuan(), c[cc].getxueyuan(), s[ss].getid(), s[ss].getname(), c[cc].getcid(), c[cc].getcname(), c[cc].getfen(), c[cc].gettime(), true);
	}
	Administration t(x, xnum);
	t.chuli();
	t.shuchu();
	delete[] s;
	delete[] c;
	delete[] x;
	return 0;
}
