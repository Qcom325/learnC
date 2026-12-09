#include<iostream>
#include<string>
using namespace std;
int* qiunext(string a) {
	a = a + "#";
	int* next = new int[a.size()];
	next[0] = -1;
	if(a.size()>1)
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
	int cishu = 0;
	while (i < zhu.size()) {
		while (j != -1 && zhu[i] != zi[j]) {
			j = next[j];
		}
		i++; j++;
		if (j == zi.size()) {
			cishu++;
			j = next[j];
		}
	}
	return cishu;
}
int main() {
	int T;
	cin >> T;
	string z,m;
	while (T--) {
		cin >> z;
		int n;
		cin >> n;
		while (n--) {
			cin >> m;
			int* next = new int[m.size()+1];
			next = qiunext(m);
			cout <<m<<":"<< myfind(z, m, next) << endl;
			delete[] next;
		}
	}
	return 0;
}