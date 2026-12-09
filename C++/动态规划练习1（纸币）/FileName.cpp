//#include<iostream>
//using namespace std;
//int main() {
//	int n, w;
//	cin >> n >> w;
//	int* edu = new int[n + 1];
//	int* minz = new int[w + 1];
//	for (int i = 1; i <= n; i++) {
//		cin >> edu[i];
//	}
//	for (int i = 1; i <= w; i++) {
//		minz[i] = 0x3f3f3f3f;
//	}
//	minz[0] = 0;
//	for (int i = 0; i <w; i++) {
//		for (int j = 1; j <= n&& i + edu[j]<=w;j++) {
//			minz[i + edu[j]] = min(minz[i + edu[j]], minz[i]+1);
//		}
//	}
//	cout << minz[w];
//}