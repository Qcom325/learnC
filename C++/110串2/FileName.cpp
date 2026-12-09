//#include<iostream>
//#include<cstring>
//#include<vector>
//#include <algorithm>
//#define ll long long
//using namespace std;
//int n, k;
//string s;
//ll sum = 0;
//const ll mod = 998244353;
//void youyongdegai(string& s, int n, int k);
//vector<int> pos;
//vector<string> complete;
//int main() {
//	cin >> n >> k;
//	cin >> s;
//	youyongdegai(s, n, k);
//	cout << sum << endl;
//	return 0;
//}
//void wuyongdegai(string& s,int n,int k,int start) {
//	if (k <=0||start>=n)
//		return;
//
//	for (ll int i = start; i < n; i++) {
//		for (int i = 0; i < pos.size(); i++) {
//			cout << pos[i] << " ";
//		}
//		cout << endl;
//		if (find(pos.begin(), pos.end(), i)!=pos.end()) {
//			continue;
//		}
//		if (s[i] == '0') {
//			s[i] = '1';
//			if (s.find("110") == -1) {//能改
//				k--;
//				sum = (sum + 1) % mod;
//				cout << "i= "<<i <<"sum = " << sum << " k = " << k << " s = " << s << endl;
//				wuyongdegai(s, n, k, i);
//				k++;
//			}
//			s[i] = '0';
//		}
//		else {
//			s[i] = '0';
//			if (s.find("110") == -1) {//能改
//				k--;
//				sum = (sum + 1) % mod;
//				cout << "i= " << i << "sum = " << sum << " k = " << k << " s = " << s << endl;
//				wuyongdegai(s, n, k, i);
//				k++;
//			}
//			s[i] = '1';
//		}
//		
//	}
//}
//void youyongdegai(string& s, int n, int k) {
//	if (s.find("110") == -1) {
//		if (k == 0) {
//			cout << "!" << endl;
//			sum = (sum - 1) % mod;
//		}
//		wuyongdegai(s, n, k, 0);
//		return;
//	}
//	if (k == 0) {
//		sum = (sum - 1) % mod;
//		return;
//	}
//	int index = s.find("110");
//	//改第一个1
//	s[index] = '0';
//	if(!(s.find("110") != -1 && s.find("110") < index)){
//		k--;
//		pos.push_back(index);
//		if (s.find("110") == -1) {
//			sum = (sum + 1) % mod;
//			cout << "sum=" << sum << " k= " << k << " s=" << s << endl;
//			youyongdegai(s, n, k);
//		}
//		else {
//			youyongdegai(s, n, k);
//		}
//		k++;
//	}
//	s[index] = '1';
//	//改第二个1
//	s[index + 1] = '0';//能改
//	if (!(s.find("110") != -1 && s.find("110") < index)) {
//		k--;
//		pos.push_back(index + 1);
//		if (s.find("110") == -1) {
//			sum = (sum + 1) % mod;
//			cout << "sum=" << sum << " k= " << k << " s=" << s << endl;
//			youyongdegai(s, n, k);
//		}
//		else {
//			youyongdegai(s, n, k);
//		}
//		k++;
//	}
//	s[index + 1] = '1';
//	//改第三个 0 不管怎么样都能改
//	s[index + 2] = '1';
//	k--;
//	pos.push_back(index + 2);
//	if (s.find("110") == -1) {
//		sum = (sum + 1) % mod;
//		cout << "sum=" << sum << " k= " << k << " s=" << s << endl;
//		youyongdegai(s, n, k);
//	}
//	else {
//		youyongdegai(s, n, k);
//	}
//	s[index + 2] = '0';
//	k++;
//}