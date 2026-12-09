#include<iostream>
#include<vector>
#define ll long long
const int maxlog = 17;
using namespace std;
inline int read()
{
	int x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch>'9') { if (ch == '-') f = -1; ch = getchar(); }
	while (ch >= '0' && ch <= '9') { x = x * 10 + ch - 48; ch = getchar(); }
	return x * f;
}

int main() {
	ll N = read(), M = read();
	ll r, l;
	vector<ll> num(N + 1);
	vector<ll> log(N + 1);
	log[0] = -1;
	vector<vector<ll>> dp(N+1, vector<ll>(maxlog + 1));
	for (ll i = 1; i <= N; i++) {
		num[i] = read();
		log[i] = log[i / 2] + 1;
		dp[i][0] = num[i];
	}
	for (ll j = 1; j <= log[N]; j++) {
		for (ll i = 1; i + (1 << j)-1 <= N; i++) {
			dp[i][j] = max(dp[i][j - 1], dp[i + (1 << (j - 1))][j - 1]);
		}
	}
	while (M--) {
		r = read();
		l = read();
		cout << max(dp[r][log[l - r + 1]], dp[l - (1 << log[l - r + 1]) + 1][log[l - r + 1]]) << "\n";
	}
	return 0;
}