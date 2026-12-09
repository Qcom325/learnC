#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long
using namespace std;
int main() {
	ll N;
	cin >> N;
	vector<ll> a(N+1),dp(N+1,0);
	for (ll i = 1; i <= N; i++) {
		cin >> a[i];
		dp[i] = max(dp[i - 1] + a[i], a[i]);
	}
	sort(dp.begin()+1, dp.end(),greater<ll>());
	cout << dp[1];
}