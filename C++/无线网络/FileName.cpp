#include<iostream>
#include<vector>
#include<utility>
#include<cmath>
using namespace std;
class adjjz {
	int n;
	int D;
	vector<vector<double>> adj;
	vector<int> fix;
	vector<int> bian;
	vector<pair<int, int>> zuobiao;
public:
	adjjz(int nn, int dd) {
		n = nn;
		D = dd;
		adj.resize(n);
		fix.resize(n, 0);
		bian.resize(n);
		zuobiao.resize(n);
		for (int i = 0; i < n; i++) {
			adj[i].resize(n, 0);
			bian[i] = i;
		}
		for (int i = 0; i < n; i++) {
			cin >> zuobiao[i].first >> zuobiao[i].second;
		}
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (i != j) {
					double dis = adj[i][j] = pow(pow(zuobiao[i].first - zuobiao[j].first, 2) + pow(zuobiao[i].second - zuobiao[j].second, 2), 0.5);
					adj[i][j] = dis;
					adj[j][i] = dis;
				}
			}
		}
	}
	void fixcomputer(int p) {
		fix[p] = 1;
		for (int i = 0; i < n; i++) {
			if (i!=p&&adj[p][i] <= D) {
				int temp = bian[i];
				for (int j = 0; j < n; j++) {
					if (bian[j] == temp&&fix[j]) {
						bian[j] = bian[p];
					}
				}
			}
		}
	}
	void iflian(int a, int b) {
		if (bian[a] == bian[b]&&fix[a]&&fix[b]) {
			cout << "SUCCESS" << endl;
		}
		else {
			cout << "FAIL" << endl;
		}
	}
};
int main() {
	int n, D;
	cin >> n >> D;
	adjjz jz(n,D);
	char operation;
	while (cin >> operation) {
		switch (operation) {
		    case'O': {
				int f;
				cin >> f;
				f--;
				jz.fixcomputer(f);
			    break;
		    }
		    case 'S': {
				int a, b;
				cin >> a >> b;
				a--;
				b--;
				jz.iflian(a, b);
				break;
		    }
		}
	}
	
	return 0;
}