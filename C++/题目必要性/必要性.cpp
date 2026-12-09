#include<iostream>
#include<vector>
#include<utility>
using namespace std;
int main() {
	int n, k,nt;
	cin >> n>>k;
	nt = n;
	pair<int, int> result[2] = { {0,0},{0,0} };
	while (nt--) {
		vector <int> a(k);
		int sum = 0;
		for(int i=0;i<a.size();i++){
			cin >> a[i];
			sum += a[i];
		}
		if (sum>result[0].second) {
			pair<int, int> temp = result[0];
			result[0] = { n - nt,sum };
			result[1] = temp;
		}
		else if (sum>result[1].second) {
			result[1] = { n - nt,sum };
		}
	}
	cout << result[0].first << endl << result[1].first << endl;
	return 0;
}