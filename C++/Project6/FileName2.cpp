//#include<iostream>
//#include<vector>
//using namespace std;
//class edge
//{
//public:
//	long long a, b, c;
//	edge(long long aa, long long bb, long long cc) {
//		a = aa; b = bb; c = cc;
//	}
//};
//long long findmin(vector<edge>& edges, vector<int>& legal, vector<int>& vis) {
//	long long min = 0x3f3f3f3f;
//	long long result = -1;
//	for (long long i = 0; i < edges.size();i++) {
//		if (legal[i]) {
//			if (edges[i].c < min && vis[edges[i].a] != vis[edges[i].b]) {
//				result = i;
//				min = edges[i].c;
//			}
//		}
//	}
//	if(result!=-1)
//	legal[result] = 0;
//	return result;
//}
//int main() {
//	long long n, m, k;
//	cin >> n >> m >> k;
//	vector<edge> edges;
//	vector<int> legal(m, 1);
//	while (m--) {
//		long long a, b, c;
//		cin >> a >> b >> c;
//		edges.push_back(edge(a, b, c));
//	}
//	long long result = 0;
//	while (k--) {
//		vector<int> vis(n+1, 0);
//		for (long long i = 1; i <= n; i++)
//			vis[i] = i;
//		long long bian = findmin(edges,legal, vis);
//		if(bian!=-1)
//		cout << "bian: "<<bian <<" " <<edges[bian].a<<" "<< edges[bian].b<<" "<< edges[bian].c<< endl;
//		while(bian != -1) {
//			long long tempa = vis[edges[bian].a];
//			for (long long i = 1; i <= n; i++) {
//				if (vis[i] == tempa)
//					vis[i] = vis[edges[bian].b];
//			}
//			result += edges[bian].c;
//			bian= findmin(edges, legal, vis);
//			if(bian!=-1)
//			cout << "bian: " << bian << " " << edges[bian].a << " " << edges[bian].b << " " << edges[bian].c << endl;
//		}
//	    long long temp = vis[1];
//		for (long long i = 2; i <= n; i++) {
//			if (vis[i] != temp) {
//				cout << "-1";
//				return 0;
//
//			}
//		}
//	}
//	cout << result;
//}