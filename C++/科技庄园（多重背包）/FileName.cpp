#include<iostream>
#include<vector>
#define ll long long
using namespace std;
int main() {
	ll n, m;
	ll time,energy;
	cin >> n >> m >> time >> energy;
	ll limit = min(time, energy-1);
	vector<vector<ll>> a(n+1, vector<ll>(m+1));
	vector<vector<ll>> b(n+1, vector<ll>(m+1));
	vector<ll> value;
	vector<ll> count;
	vector<ll> cost;
	for (ll i = 1; i <= n; i++) {
		for (ll j = 1; j <= m; j++) {
			cin >>a[i][j];
		}
	}
	for (ll i = 1; i <= n; i++) {
		for (ll j = 1; j <= m; j++) {
			cin >>b[i][j];
			if (a[i][j]!= 0&&b[i][j]!=0) {
				count.push_back(b[i][j]);
				value.push_back(b[i][j] * a[i][j]);
				cost.push_back(2 * (i + j)*b[i][j]);
			}
		}
	}
	for (ll i = 0; i < count.size();i++) {
		for (ll k =1; count[i] >= k; k *= 2) {
			value.push_back(k * (value[i] / count[i]));
			cost.push_back(k * (cost[i] / count[i]));
			value[i] -= k * (value[i] / count[i]);
			cost[i] -= k * (cost[i] / count[i]);
			count[i] -= k;
		}
	}
	vector<ll> dp(limit+1,0);
	for (ll i = 0; i < value.size(); i++) {
		if(value[i])
		for (ll j = limit; j >= cost[i]; j--) {
			dp[j] = max(dp[j], dp[j - cost[i]] + value[i]);
		}
	}
	cout<< dp[limit];
	return 0;
}