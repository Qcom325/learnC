//#include<iostream>
//#include<vector>
//using namespace std;
//const long long mod= 1000000000 + 7;
//int main() {
//	int n, d;
//	cin >> n >> d;
//	vector<vector<int>> a(3, vector<int>(n+1, 0));
//	int number = (n-1)/ (d-1)+1;
//	cout << number << endl;
//	long long sum =0;
//	for (long long i = 2; i <= number; i++) {
//		long long rest = n - (i * (d - 1)+2-d);
//		cout << rest << endl;
//		for (int t = 1; t < i; t++) {
//
//		}
//		long long sumtemp = 0;
//		for (int j = 0; j <= rest-(i * (d - 1) + 2 - d); j++) {
//			sumtemp = (sumtemp +(i-1)*( rest - j)) % mod;
//		}
//		sum = (sum + sumtemp) % mod;
//	}
//	sum = (sum * 2) % mod;
//	sum = (sum + 1 + 2 * n) % mod;
//	cout << sum;
//}