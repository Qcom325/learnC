//#include<iostream>
//using namespace std;
//long gbs(long a, long b) {
//	long i;
//	for (i = a; i <= a * b; i++) {
//		if (i % a == 0 && i % b == 0)
//			break;
//	}
//	return i;
//
//}
//long maxgbs(long n, long cishu) {
//	long now = gbs(cishu, cishu + 1);
//	if (n == cishu +1)
//		return now;
//	return maxgbs(n, cishu + 1);
//}
//int main() {
//	long n;
//	cin >> n;
//	long gongbeishu = maxgbs(n, 1);
//	long* quanshu = new long[n];
//	for (long i = 1; i <= n; i++) {
//		quanshu[i] = gongbeishu / i;
//	}
//	long sum = 0;
//	for (long i = 1; i <= n; i++) {
//		for (long j = i + 1; j <= n; j++) {
//			sum += quanshu[i] - quanshu[j];
//		}
//	}
//	sum = sum % 998244353;
//	cout << sum;
//}