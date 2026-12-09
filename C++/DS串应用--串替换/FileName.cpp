#include<iostream>
#include<string>
using namespace std;
int* qiunext(string a);
int myfind(string zhu, string zi, int* next);
int main() {

	int T;
	cin >> T;
	string zhu;
	string mushi;
	string tihuan;
	while (T--) {
		cin >> zhu >> mushi>>tihuan;
		cout << zhu << endl;
		int* next = new int[mushi.size()];
		next = qiunext(mushi);
		int pos = myfind(zhu, mushi, next);
		if (pos == -1) {
			cout << zhu << endl;
			continue;
		}
		string tail = zhu.substr(pos + mushi.size()-1);
		string head = zhu.substr(0, zhu.size() - tail.size() - mushi.size());
		zhu.erase(pos,mushi.size());
		zhu = head + tihuan + tail;
		cout << zhu << endl;
		delete[] next;
	}
	return 0;
}

int* qiunext(string a) {
	int* next = new int[a.size()];
	next[0] = -1;
	next[1] = 0;
	for (int i = 2; i < a.size(); i++) {
		int j = next[i - 1];
		while (j != -1 && a[i - 1] != a[j])
		{
			j = next[j];
		}
		next[i] = j + 1;
	}
	return next;
}
int myfind(string zhu, string zi, int* next) {
	int j = 0;
	int i = 0;
	while (i < zhu.size() && j < zi.size()) {
		while (j != -1 && zhu[i] != zi[j]) {
			j = next[j];
		}
		i++; j++;
	}
	if (j == zi.size()) {
		return i - zi.size() + 1;
	}
	else {
		return -1;
	}
}
