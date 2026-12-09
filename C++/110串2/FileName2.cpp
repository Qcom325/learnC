#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long
using namespace std;
const ll mod = 998244353;
int k;
int n;
string s;
//dp[i][k][state]
void solve(vector<vector<vector<ll>>>& dp);
ll count(vector<vector<vector<ll>>>& dp);
int main() {
	cin >> n >> k;
	cin >> s;
	vector<vector<vector<ll>>> dp(2 , vector<vector<ll>>(k + 1, vector<ll>(3, 0)));
	solve(dp);
	cout << count(dp) << endl;
	return 0;
}
void solve(vector<vector<vector<ll>>>& dp) {
	dp[0][0][0] = 1;
	for (ll i = 1; i <= n; i++) {
		for (ll j = 0; j <= k; j++) {
			for (int ls = 0; ls < 3; ls++) {
				//改成0
				if (dp[0][j][ls] == 0)
					continue;
				if (s[i - 1] == '1') {
					if (j + 1 <= k){
						if (ls != 2) {
							dp[1][j + 1][0] = (dp[1][j + 1][0] + dp[0][j][ls]) % mod;
						}
					}
				}
				else {
					if (ls != 2) {
						dp[1][j][0] = (dp[1][j][0] + dp[0][j][ls]) % mod;
					}
				}
				//改成1
				int now=0;
				if (s[i - 1] == '0') {
					if (j+1 <= k) {
						now = ls + 1 >= 2 ? 2 : ls + 1;
						dp[1][j + 1][now] = (dp[1][j + 1][now] + dp[0][j][ls]) % mod;
					}
				}
				else {
					now = ls + 1 >= 2 ? 2 : ls + 1;
					dp[1][j][now] = (dp[1][j][now] + dp[0][j][ls]) % mod;
				}
			}
		}
		
		swap(dp[0], dp[1]);
		for (int o = 0; o <=k; o++) {
			for (int p = 0; p < 3; p++)
				dp[1][o][p] = 0;
		}
	}
}
ll count(vector<vector<vector<ll>>>& dp) {
	ll sum = 0;
	for (ll kk = 0; kk <= k; kk++) {
		for (int state = 0; state < 3; state++) {
			sum = (sum + dp[0][kk][state]) % mod;
		}
	}
	return sum;
}