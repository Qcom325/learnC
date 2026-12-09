//#include<iostream>
//using namespace std;
//int main() {
//	int num;
//	char a;
//	cin >> num >> a;
//	int n = 0;//不算只有一个*的层数
//	int used = 0;
//	for (; used+ 2 * n + 3 <= (num - 1) / 2; used += (2 * n + 1)) {
//		n++;
//	}
//	//上层，+中间那层
//	for (int i = n; i>=0; i--) {
//		for (int j = 0; j < n - i; j++)
//			cout << " ";
//		for (int j = 0; j < 2 * i + 1; j++)
//			cout << a;
//		cout << endl;
//	}
//	//下层
//	for (int i = 1; i <=n; i++) {
//		for (int j = 0; j < n - i; j++)
//			cout << " ";
//		for (int j = 0; j < 2 * i + 1; j++)
//			cout << a;
//		cout << endl;
//	}
//	//waste
//	cout <<num-2*used-1;
//}