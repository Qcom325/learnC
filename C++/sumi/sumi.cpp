#include<iostream>
#include<vector>
using namespace std;
int main() {
	int t;
	cin >> t;
	vector<int> a(t),sum(t);
	for (int i = 0; i < t; i++) {
		cin >> a[i];
	}
	sum[0] = a[0];
	for (int i = 1; i < t; i++) {
		sum[i] = sum[i - 1] + a[i];
	}
	int start, end;
	cin >> start >> end;
	if (start == 0)
		cout << sum[end];
	else
	cout << sum[end] - sum[start - 1];

}