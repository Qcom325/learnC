#include<iostream>
#include<string>
using namespace std;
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
	while(i<zhu.size()&&j<zi.size()) {
		while (j!=-1&&zhu[i] != zi[j]) {
			j = next[j];
		}
		i++; j++;
	}
	if (j == zi.size()) {
		return i-zi.size()+1;
	}
	else {
		return 0;
	}
}
int main() {
	int t;
	cin >> t;
	while (t--) {
		string zhu, zi;
		cin >> zhu >> zi;
		int zilen = zi.size();
		int* next = new int[zilen];
		next = qiunext(zi);
		for (int i = 0; i < zilen; i++) {
			cout << next[i] << " ";
		}
		cout << endl;
		cout << myfind(zhu, zi, next) << endl;
		delete[] next;
	}
	return 0;
}