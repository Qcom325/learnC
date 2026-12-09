#include<iostream>
#include<cmath>
#include<algorithm>
#define ll long long
using namespace std;
int main() {
	ll T;
	cin >> T;
	while (T--) {
		ll n;
		cin >> n;
		if (n == 1) {
			cin >> n;
			cout << 0 << endl;
			continue;
		}
		ll* num = new ll[n + 1];
		ll* sum = new ll[n + 1];
		for (ll i = 1; i <= n; i++) {
			cin >> num[i];
		}
		sort(num+1,num+n+1);
		sum[0] = 0;
		for (ll i = 1; i <= n; i++) {
			sum[i] = sum[i - 1] + num[i];
		}
		ll jicha = 0;
		for (ll i = 1; i < n; i++) {
			ll minn = sum[i], maxx = sum[n] - sum[i];
			if (i < 2&&num[i+1]<0) {
				minn += num[i + 1];
			}
			if (i == n - 1&&num[n-1]>0) {
				maxx += num[n - 1];
			}
			if (i > 1) {
				minn += num[1];
			}
			if (i < n - 1) {
				maxx += num[n];
			}
			jicha = max(jicha, abs(maxx - minn));
		}
		if (T == 0)
			cout << jicha;
		else
			cout << jicha << endl;
		delete[] num;
		delete[] sum;
	}
	return 0;
}