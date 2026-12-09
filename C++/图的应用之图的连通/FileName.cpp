#include<iostream>
using namespace std;
class adjjz {
	int n;
	int m;
	double** adj;
	string* name;
public:
	adjjz(int nn,int mm) {
		n = nn;
		m = mm;
		adj = new double* [n];
		name = new string[n];
		for (int i = 0; i < n; i++) {
			adj[i] = new double[n];
		}
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				adj[i][j] = 0;
			}
		}
		for (int i = 0; i < n; i++) {
			cin>>name[i];
		}
		string ma, mb;
		double huilv;
		for (int i = 0; i < m; i++) {
			cin >> ma >> huilv >> mb;
			int index1 = findpos(ma);
			int index2 = findpos(mb);
			adj[index1][index2] = huilv;
		}
	}
	int findpos(string money) {
		for (int i = 0; i < n; i++) {
			if (name[i] == money)
				return i;
		}
	}
	void floyd() {
		for (int k = 0; k < n; k++) {
			for (int i = 0; i < n; i++) {
				for (int j = 0; j < n; j++) {
					if (adj[i][j] < adj[i][k] * adj[k][j]) {
						adj[i][j] = adj[i][k] * adj[k][j];
					}
				}
			}
		}
		for (int i = 0; i < n; i++) {
			if (adj[i][i] > 1) {
				cout << "YES" << endl;
				return;
			}
		}
		cout << "NO" << endl;
		return;
	}
	
	
	
	~adjjz() {
		for (int i = 0; i < n; i++) {
			if (adj&&adj[i])
				delete[] adj[i];
		}
		if (adj)
			delete[] adj;
	}
};
int main() {
	int T;
	cin >> T;
	while (T--) {
		int n,m;
		cin >> n>>m;
		adjjz jz(n,m);
		jz.floyd();
	}
	return 0;
}