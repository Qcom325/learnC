#include<iostream>
#include<vector>
using namespace std;
int main() {
	int n;
	cin >> n;
	vector<vector<int>> t(n+1, vector<int>(n+1));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= i ; j++) {
			cin >> t[i][j];
		}
	}
	for (int i = 2; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			if (j == 1)
				t[i][j] += t[i - 1][1];
			else if (j == i)
				t[i][j] += t[i - 1][j - 1];
			else
				t[i][j] = max(t[i][j] + t[i - 1][j], t[i][j] + t[i - 1][j - 1]);
		}
	}
	int maxlu = t[n][1];
	for (int i = 1; i <= n; i++) {
		if (maxlu < t[n][i])
			maxlu = t[n][i];
	}
	cout << maxlu;
	
}