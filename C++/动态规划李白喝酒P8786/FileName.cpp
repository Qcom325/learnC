#include<iostream>
#include<vector>
#define ll long long
const ll mod = 1e9 + 7;
using namespace std;
int main() {
	ll N, M;
	cin >> N >> M;//N µê M »¨
	vector<vector<ll>> pre(M + 1,vector<ll>(105));
	vector<vector<ll>> now(M + 1, vector<ll>(105));
	now[0][2] = 1;
	ll psize;
	ll j = 0;
	for (ll i = 0; i <= N; i++) {//µê
		for (j=0; j <= M; j++) {//»¨
			for (ll p = 0; p <105; p++) {
				if (j>0&&p<104)//»¨
					now[j][p] = (now[j][p] + now[j - 1][p+1]) % mod;
				if (p % 2 == 0&&i>0&&j!=M)//µê
					now[j][p] = (pre[j][p / 2] + now[j][p]) % mod;
			}
		}
		for (ll jj = 0; jj <= M; jj++) {
			for (ll pp = 0; pp < 105; pp++) {
				pre[jj][pp] = now[jj][pp];
				now[jj][pp] = 0;
			}
		}
	}

	cout<< pre[M][0];
	return 0;
}