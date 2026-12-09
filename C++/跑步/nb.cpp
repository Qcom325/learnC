#include<iostream>
using namespace std;
int shu[10000000];//合数是1，质数为0
int zhishu[1000000];
int inv[100000000];
const long long mod = 998244353;
long long mylog(long num, long n) {// num的lognumN次方
	long long sum = num;
	for (long long i = 1; i <= n; i++) {
		sum *= num;
		if (sum > n)
			break;
	}
	return sum / num;
}
long long shai(long n) {
	long long gbs = 1;//公倍数
	long pos = -1;
	inv[1] = 998244354;
	for (long i = 2; i <= n; i++){
		inv[i] = (mod - mod / i) * inv[mod%i] % mod;
		if (!shu[i]) {
			zhishu[++pos] = i;
			gbs = gbs * mylog(i, n) % mod;
		}
		for (long j = 0; j <= pos; j++) {
			if (zhishu[j] * i > n)
				break;
			shu[zhishu[j] * i] = 1;
			if (i % zhishu[j] == 0)
				break;
		}
	}
	return gbs;
}
int main() {
	long long n;
	cin >> n;
	long long  gbs = shai(n);
	long long sum = 0;
	for (long long i = 1; i <= n; i++) {
		long long quan = gbs * inv[i] % mod;
		sum = (sum + quan * (n - 2 * i + 1) % mod + mod) % mod;
	}
	cout << sum;
	return 0;
}