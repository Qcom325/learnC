#include<iostream>
#define ll long long
using namespace std;
const ll mod = 1e9+ 7;
int main() {
	int n, w;
	cin >> n >> w;
	int* edu = new int[n + 1];
	ll* way = new ll[w + 1];
	for (int i = 0; i <= w; i++) {
		way[i] = 0;
	}
	way[0] = 1;
	for (int i = 1; i <= n; i++) {
		cin >> edu[i];
	}
	for (int i = 1; i <= w; i++)
	{
		for (int j = 1; j <= n; j++) {
			if(i - edu[j] >= 0)
			way[i] = (way[i] + way[i - edu[j]]) % mod;
		}
	}
	cout<<way[w]%mod;
	delete[] edu;
	delete[] way;
	return 0;
}












//#include<iostream>
//using namespace std;
//const int mod = 1e9 + 7;
//int main() {
//	int n, w;
//	cin >> n >> w;
//	int* edu = new int[n + 1];
//	int* way = new int[w + 1];
//	for (int i = 0; i <= w; i++) {
//		way[i] = 0;
//	}
//	way[0] = 1;
//	for (int i = 1; i <= n; i++) {
//		cin >> edu[i];
//	}
//	for (int i = 0; i <= w; i++) {
//		for (int j = 1; j <= n && i + edu[j] <= w; j++) {
//			way[i + edu[j]] = (way[i + edu[j]] + way[i]) % mod;
//		}
//	}
//	cout << way[w];
//	return 0;
//}