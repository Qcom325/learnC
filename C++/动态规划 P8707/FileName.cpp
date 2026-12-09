#include<iostream>
#include<vector>
#define ll long long
using namespace std;
int main() {
	ll n, m;
	cin >> n >> m;
	vector<vector<ll>> dp(n + 1, vector<ll>(m + 1, 0));
	dp[1][1] = 1;
	for (ll i = 1; i <= n; i++) {
		for (ll j = 1; j <= m; j++) {
			if (i % 2 == 1 || j % 2 == 1) {
				if (i > 1)
					dp[i][j] += dp[i - 1][j];
				if (j > 1)
					dp[i][j] += dp[i][j - 1];
			}
		}
	}
	cout << dp[n][m];
	return 0;
}