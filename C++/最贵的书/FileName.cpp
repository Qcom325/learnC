#include<iostream>
#include<cstring>
#include<iomanip>
#include <string>
#include<sstream>
using namespace std;
class CBook {
	string name, writer;
	double price;
	string chuban;
public:
	CBook(string n = "0", string w = "0", double p = 0, string c = "0") {
		name = n; writer = w; price = p; chuban = c;
	}
	~CBook() {
	}
	friend ostream& operator<<(ostream& o, const CBook& t);
	friend istream& operator >> (istream& i, CBook& t);
	friend void find(CBook* book, int n, int& max1index, int& max2index);
};
ostream& operator<<(ostream& o, const CBook& t) {
	o << t.name << endl
		<< t.writer << endl
		<< fixed <<setprecision(2)<< t.price << endl
		<< t.chuban << endl;
	return o;
}
istream& operator >>(istream& i, CBook& t) {
	string line;
	getline(cin, line);  // 读取整行输入

	// 使用stringstream分割逗号分隔的字符串
	stringstream ss(line);
	string token;
	int count = 0;

	while (getline(ss, token, ',')) {
		switch (count) {
		case 0: t.name = token; break;
		case 1: t.writer = token; break;
		case 2: t.price = stod(token); break;
		case 3: t.chuban = token; break;
		}
		count++;
	}
	return i;
}
void find(CBook* book, int n, int& max1index, int& max2index) {
	double p1 = book[0].price, p2 = 0
	max1index = 0; max2index = 0;
	for (int i = 0; i < n; i++) {
		if (book[i].price > p1) {
			max2index = max1index;
			max1index = i;
			p2 = p1;
			p1 = book[i].price;
		}
		else if (book[i].price > p2) {
			p2 = book[i].price;
			max2index = i;
		}
	}
}
int main() {
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;
		cin.ignore();
		int max1, max2;
		CBook* b = new CBook[n];
		for (int i = 0; i < n; i++) {
			cin >> b[i];
		}
		find(b, n, max1, max2);
		cout << b[max1] << endl << b[max2] << endl;
	}


	return 0;
}