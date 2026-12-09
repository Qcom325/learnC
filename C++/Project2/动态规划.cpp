//#include<iostream>
//using namespace std;
//int main() {
//	int n, m;
//	cin >> n >> m;
//	int* score = new int[m + 1];
//	int* maxscore = new int[n + 1];
//	for (int i = 1; i <= m; i++) {
//		cin >> score[i];
//	}
//	for (int i = 0; i <= n; i++) {
//		maxscore[i] = 0;
//	}
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= m && j <=i; j++) {
//			maxscore[i] = max(maxscore[i], maxscore[i - j] + score[j]);
//		}
//	}
//	cout << maxscore[n];
//}