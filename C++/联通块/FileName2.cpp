//#include<iostream>
//using namespace std;
//int xweiyi[] = { -1,};
//int yweiyi[] = { 0,1,1,1 };
//int number(int** table,int n,int m,int** flag) {
//	int f = 0;
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < m; j++) {
//			if (table[i][j]) {
//				for (int o = 0; o < 4; o++) {
//					if (table[i + xweiyi[o]][j + yweiyi[o]]) {
//
//					}
//
//				}
//    
//				if (flag[i][j] == 0) {
//					flag[i][j] = ++f;
//				}
//			   
//			}
//		}
//}
//int main() {
//	int T;
//	int n, m, k;
//	cin >> T;
//	while(T--) {
//		cin >> k >> n >> m;
//		int** table = new int*[n];
//		for (int i = 0; i < n; i++) {
//			table[i] = new int[m];
//		}
//		int** flag = new int* [n];
//		for (int i = 0; i < n; i++) {
//			flag[i] = new int[m];
//		}
//		for (int i = 0; i < n; i++) {
//			for (int j = 0; j < m; j++) {
//				cin >> table[i][j];
//				flag[i][j] = 0;
//			}
//		}
//		if (number(table,n,m,flag)) {
//			cout << -1 << endl;
//		}
//		else {
//
//		}
//	}
//	return 0;
//}