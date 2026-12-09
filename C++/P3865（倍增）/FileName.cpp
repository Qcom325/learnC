#include<iostream>
#include<vector>
#define ll long long
const int maxlog = 17;
using namespace std;
int main() {
	ll N, M;
	cin >> N >> M;
	ll r, l;
	vector<ll> num(N + 1);
	vector<ll> log(N + 1);
	log[0] = -1;
	vector<vector<ll>> dp(N, vector<ll>(maxlog + 1));
	for (ll i = 1; i <= N; i++) {
		cin >> num[i];
		log[i] = log[i / 2] + 1;
		dp[i][0] = num[i];
	}
	for (ll j = 1; j <= log[N]; j++) {
		for (ll i = 1; i + (1 << j) <= N; i++) {
			dp[i][j] = max(dp[i][j - 1], dp[i + (1 << (j - 1))][j - 1]);
		}
	}
	while (M--) {
		cin >> r >> l;
		cout << max(dp[r][log[l - r + 1]], dp[l - (1 << log[l - r + 1])][log[l - r + 1]]) >> endl;
	}
	return 0;
}