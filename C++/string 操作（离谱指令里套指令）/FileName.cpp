#include<iostream>
#include<cstring>
#include<cmath>
#include<string>
using namespace std;
int myfind(string*& s);
int myrfind(string*& s);
int fr_find(string*& s);
string mycopy(string*& s);
string copy_add(string*& s);
string myadd(string*& s);
void myinsert(string*& s);
void reset(string*& s);
void myprintall(int n, string*& s);
void myprint(int N, string*& s);
bool isnum(string& t) {
	if (t.size() > 5)
		return false;
	int i;
	for ( i = 0; i < t.size(); i++) {
		if (t[i] > '9' || t[i] < '0') 
			break;
	}
	if (i < t.size())
		return false;
	return true;
}
int main() {
	int n;
	cin >> n;
	string* s = new string[n+1];
	for (int i = 1; i <= n; i++) {
		cin >> s[i];
	}
	string op;
	while (cin >> op) {
		if (op == "over") {
			break;
		}
		if (op == "insert") {
			myinsert(s);
		}
		else if (op == "reset") {
			reset(s);
		}
		else if (op == "print") {
			int N;
			cin >> N;
			myprint(N, s);
		}
		else if (op == "printall") {
			myprintall(n, s);
		}
	}
	return 0;
}
int fr_find(string*& s) {
	string op1;
	cin >> op1;
	if (op1 == "find") {
		return myfind(s);
	}
	else if (op1 == "rfind") {
		return myrfind(s);
	}
	else {
		return stoi(op1);
	}
}
string copy_add(string *&s) {
	string op;
	cin >> op;
	if (op == "copy") {
		return mycopy(s);
	}
	else if (op == "add") {
		return myadd(s);
	}
	else {
		return op;
	}
}
string mycopy(string*& s) {
	int N, X, L;
	N = fr_find(s);
	X = fr_find(s);
	L = fr_find(s);
	return s[N].substr(X, L);
}
string myadd(string*& s) {
	string s1, s2;
	s1 = copy_add(s);
	s2 = copy_add(s);
	if (isnum(s1) && isnum(s2)) {
	   int sum= stoi(s1) + stoi(s2);
	   return to_string(sum);
	}
	else {
		return s1 + s2;
	}
}
int myfind(string*& s) {
	string S;
	int N;
	S = copy_add(s);
	N = fr_find(s);
	int pos = s[N].find(S);
	if (pos > s[N].size())
		return s[N].size();
	else
		return pos;
}
int myrfind(string*& s) {
	string S;
	int N;
	S = copy_add(s);
	N = fr_find(s);
	int pos = s[N].rfind(S);
	if (pos > s[N].size())
		return s[N].size();
	else
		return pos;
}
void myinsert(string*& s) {
	int N, X;
	string S;
	S = copy_add(s);
	N = fr_find(s);
	X = fr_find(s);
	s[N].insert(X, S);
}
void reset(string*& s) {
	string S;
	int N;
	S = copy_add(s);
	N = fr_find(s);
	s[N] = S;
}
void myprint(int N, string*& s) {
	cout << s[N] << endl;
}
void myprintall(int n,string*& s) {
	for (int i = 1; i <= n; i++) {
		cout << s[i] << endl;
	}
}