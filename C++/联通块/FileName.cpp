//#include<iostream>
//#include<string>
//#include<stack>
//using namespace std;
//int zouguo[100][10];
//int table[100][10];
//int xweiyi[] = { 1,-1,0,0 };//об ио ср вС
//int yweiyi[] = { 0,0,1,-1 };
//bool lian(int n, int m, int num) {
//	int sum = 0;
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < m; j++) {
//			if (zouguo[i][j] == 1)
//				sum++;
//		}
//	}
//	if (sum < num)
//		return false;
//	else
//		return true;
//}
//void dfs(int n, int m,int x,int y) {
//	if (zouguo[x][y])
//		return;
//	zouguo[x][y] = 1;
//	for (int i = 0; i < 4; i++) {
//		if (x + xweiyi[i] >=0&& y + yweiyi[i] >= 0 &&table[x + xweiyi[i]][y + yweiyi[i]] == 1) {
//			return dfs(n, m,x + xweiyi[i], y + yweiyi[i]);
//		}
//	}
// }
//
//void pingyi(int n,int m,int** table) {
//	int fiex = 0, firy = 0;
//	int i, j;
//	int flag = 0;
//	for (i = 0; i < n; i++) {
//		for (j = 0; j < m; j++) {
//			if (table[i][j]) {
//				flag = 1;
//				break;
//			}
//		}
//		if (flag == 1)
//			break;
//	}
//	
//}
//int main() {
//	int T;
//	cin >> T;
//	while (T--){
//		for (int i = 0; i < 100; i++)
//			memset(zouguo[i], '0', 100);
//		int k, n, m;
//		int firx=0, firy=00;
//		int num = 0;
//		cin >> k >> n >> m;
//		for (int i = 0; i < n; i++) {
//			for (int j = 0; j < m; j++) {
//				cin >> table[n][m];
//				if (num == 0&&table[i][j]==1) {
//					firx = i;
//					firy = j;
//				}
//				if (table[n][m] == 1)
//					num++;
//			}
//		}
//		dfs(n, m, firx, firy);
//		if (!lian(n, m, num)) {
//			cout << -1 << endl;
//			return;
//		}
//		for (int i = 0; i < k; i++) {
//
//		}
//	}
//
//
//	return 0;
//}