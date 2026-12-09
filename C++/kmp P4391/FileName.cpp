#include<iostream>
#include<vector>
using namespace std;
#define ll long long
int main() {
	ll n;
	cin >> n;
	vector<ll> next(n,0);
	string s;
	cin >> s;
	int j;
	for (ll i = 1; i < n; i++) {
		j = next[i - 1];
		while (s[i] != s[j]&&j>0) {
			j = next[j-1];
		}
		if (s[i] == s[j])
			j++;
		next[i] = j;
	}
	cout << n - next[n - 1];
	return 0;
}