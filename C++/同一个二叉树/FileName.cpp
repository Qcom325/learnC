#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
//a 数组，b 先序
bool sametree(string a, string b,int apos,int& bpos) {
	char av = apos > a.size() ? '#' : a[apos];
	if (bpos > b.size()) {
		return true;
	}
	//左，奇数
	if (bpos>1&&b[bpos] == '#' && b[bpos] == '#') {
		return true;
	}
	char bv = b[bpos];
	if (av != bv)
		return false;
	int temp1 = 2 * apos + 1;
	int temp2 = 2 * apos + 2;
	return sametree(a, b, temp1, ++bpos) && sametree(a, b, temp2 , ++bpos);
}
int main() {
	int T;
	cin >> T;
	while (T--) {
		string tree1, tree2;
		cin >> tree1 >> tree2;
		int bpos = 0;
		int apos = 0;
		if (sametree(tree1, tree2,apos,bpos)) {
			cout << "YES" << endl;
		}
		else {
			cout<<"NO"<<endl;
		}
	}
}