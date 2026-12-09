#include<iostream>
#include<string>
#include<vector>
#define ll long long
using namespace std;
int main() {
	string a;
	cin >> a;
	ll l = a.size();
	vector<vector<ll>> dp(l,vector<ll>(l,0));
	for (ll len = 1; len <= l; len++) {
		for (ll pos = 0; pos + len -1< l; pos++) {
			if (len == 1) {
				dp[pos][pos] = 1;
				continue;
			}
			ll j = pos + len - 1;
			ll t1 = dp[pos+1][j]+1;
			if (a[pos] == a[pos + 1] || a[pos] == a[j]) {
				t1 = dp[pos+1][j];
			}
			ll t2 = dp[pos][j - 1]+1;
			if (a[j] == a[j - 1] || a[pos] == a[j]) {
				t1 = dp[pos][j-1];
			}
			dp[pos][j] = min(t1, t2);
		}
	}
	cout << dp[0][l - 1];
	return 0;
}