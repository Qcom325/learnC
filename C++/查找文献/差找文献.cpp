//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//int n, m;
//vector<int> klm;
//void DFS(vector<vector<int>> a,int now,int ge=0) {
//	if (!klm[now])
//	{
//		klm[now] = 1;
//		ge++;
//		cout << now;
//		if (ge==n) {
//			cout << endl;
//		}
//		else {
//			cout << " ";
//		}
//		if (a[now].size() == 0) {
//			return;
//		}
//		for (int i = 0; i < a[now].size(); i++) {
//				DFS(a, a[now][i],ge);
//		}
//	}
//	else {
//		return;
//	}
//
//}
//int main() {
//	int u, v;
//	cin >> n >> m;
//	vector<vector<int>> a(n+1);
//	klm.resize(n+1,0);
//	for (int i = 0; i < m; i++) {
//		cin >> u >> v;
//		a[u].push_back(v);
//	}
//
//	for (int i = 0; i < a.size(); i++) {
//		sort(a[i].begin(),a[i].end());
//	}
//	DFS(a,1);
//	return 0;
//}