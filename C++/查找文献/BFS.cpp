#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
int n, m;
vector<int> klm;
void BFS(vector<vector<int>> a, int now, int ge = 1) {
	queue <int> temp;
	cout<<now<<" ";
	while (1) {
		for (int i = 0; i < a[now].size(); i++) {
			if (!klm[a[now][i]]) {
				temp.push(a[now][i]);
				klm[a[now][i]] = 1;
			}
		}
		cout << temp.front();
		now = temp.front();
		ge++;
		if (ge < n) {
			cout << " ";
		}
		else {
			cout << endl;
			return;
		}
		temp.pop();
	}
	
}
int main() {
	int u, v;
	cin >> n >> m;
	vector<vector<int>> a(n + 1);
	klm.resize(n + 1, 0);
	for (int i = 0; i < m; i++) {
		cin >> u >> v;
		a[u].push_back(v);
	}

	for (int i = 0; i < a.size(); i++) {
		sort(a[i].begin(), a[i].end());
	}
	BFS(a, 1);
	return 0;
}