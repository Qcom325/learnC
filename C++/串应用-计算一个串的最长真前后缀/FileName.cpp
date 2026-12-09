#include<iostream>
#include<string>
using namespace std;
int* qiunext(string a) {
	int* next = new int[a.size()];
	next[0] = -1;
	if (a.size() > 1)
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
int main() {
	int N;
	cin >> N;
	string s;
	while (N--) {
		cin >> s;
		s = s + "#";
		int* next = new int[s.size()];
		next = qiunext(s);
		int n = next[s.size() - 1];
		if (n == 0||n==-1) {
			cout << "empty" << endl;
		}
		else {
			for (int i = 0; i < n; i++) {
				cout << s[i];
			}
			cout << endl;
		}
		delete[] next;
	}
	return 0;
}