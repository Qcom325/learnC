#include<iostream>
#include<cstring>
#include<vector>
#define ll long long
using namespace std;
int n, k;
string s;
ll sum = 0;
const ll mod = 998244353;
void youyongdegai(string s, int n, int k);
int main() {
	cin >> n >> k;
	cin >> s;
	youyongdegai(s, n, k);
	cout << sum << endl;
	return 0;
}
//ll wuyongdegai(string s,int n,int k) {
//	string temp = s;
//	for (int i = 0; i < n; i++) {
//		if (s[i] == 1) {
//			//最左边的1
//			if(i+2<n)
//			    if (!(s[i + 1] == 1 && s[i + 2] == 0)) {
//				     k--;
//				     s[i] = 0;
//					 continue;
//			    }
//			//中间的1
//			if(i+1<n&&i-1>0)
//				if (!(s[i + 1] == 0 && s[i - 1] == 1)) {
//					k--;
//					s[i] = 0;
//					continue;
//				}
//		}
//	}
//}
void youyongdegai(string s, int n, int k) {
	if (k == 0) {
		return;
	}
	if (s.find("110") == -1) {
		return;
	}
	int index = s.find("110");
	//改第一个1
	s[index] = 0;
	if (s.find("110") != -1 && s.find("110") < index) {
		//不能改这个
		cout << 1 << endl;
		cout << s.find("110") << endl;
		s[index] = 1;
	}
	else {
		k--;
		if (s.find("110") == -1) {
			sum = (sum + 1) % mod;
			cout << "第一个" << endl;
			youyongdegai(s, n, k);
		}
		else {
			cout << "第一个" << endl;
			youyongdegai(s, n, k);
		}
	}
	s[index] = 1;
	k++;
	//改第二个1
	s[index + 1] = 0;
	if (s.find("110") && s.find("110") < index) {
		//不能改这个
		cout << 2 << endl;
		cout << s.find("110") << endl;
		s[index + 1] = 1;
	}
	else {
		k--;
		if (s.find("110") == -1) {
			sum = (sum + 1) % mod;
			cout << "第2个" << endl;
			youyongdegai(s, n, k);
		}
		else {
			cout << "第2个" << endl;
			youyongdegai(s, n, k);
		}
	}
	s[index + 1] = 1;
	k++;
	//改第三个 0 不管怎么样都能改
	s[index + 2] = 1;
	k--;
	if (s.find("110") == -1) {
		sum = (sum + 1) % mod;
		cout << "第3个" << endl;
		youyongdegai(s, n, k);
	}
	else {
		cout << "第3个" << endl;
		youyongdegai(s, n, k);
	}
}