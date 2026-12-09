#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<utility>
#include<cmath>
using namespace std;
int findmin(vector<double> dis, int n, vector<bool> visited,int jump) {
	double d = 0x3f3f3f3f;
	int minpos = -1;
	for (int i = 0; i < n; i++) {
		if (!visited[i] && dis[i] < d) {
			d = dis[i];
			minpos = i;
		}
	}
	return minpos;
}
double getdis0(int x, int y) {
	return pow(pow(x, 2) + pow(y, 2), 0.5) - 7.5;
}
bool ifend(int x, int y, int jump) {
	if (x + jump >= 50 || x - jump <= -50 || y + jump >= 50 || y - jump <= -50) {
		return true;
	}
	return false;
}
class adj {
	int n;
	vector<vector<double>> jz;
	vector<pair<int, int>> eyu;
public:
	adj(int num, int jump) {
		n = num + 1;
		jz.resize(n);
		for (int i = 0; i < n; i++) {
			jz[i].resize(n, 0x3f3f3f3f);
		}
		int x, y;
		for (int i = 1; i <= num; i++) {
			cin >> x >> y;
			eyu.push_back(make_pair(x, y));
			jz[0][i] = getdis0(x, y);
			jz[i][0] = getdis0(x, y);
		}
		for (int i = 1; i <= num; i++) {
			for (int j = 1; j <= i; j++) {
				int x1 = eyu[i-1].first;
				int x2 = eyu[j-1].first;
				int y1 = eyu[i-1].second;
				int y2 = eyu[j-1].second;
				jz[i][j] = pow(pow(x1-x2, 2) + pow(y1-y2, 2), 0.5);
				jz[j][i] = jz[i][j];
			}
		}
	}

	void dij(int jump) {
		if (jump >= 42.5) {
			cout << "Yes";
			return;
		}
		vector<bool> visited(n, false);
		vector<double> dis(n, 0x3f3f3f3f);
		dis[0] = 0;
		for (int i = 0; i < n; i++) {
			int flag = findmin(dis, n, visited,jump);
			
			if (flag == -1) {
				cout << "No";
				return;
			}
			if (flag!=0&&ifend(eyu[flag-1].first, eyu[flag-1].second, jump)) {
				cout << "Yes" ;
				return;
			}
			visited[flag] = true;

			for (int j = 0; j < n; j++) {
				if (!visited[j] && jz[flag][j] + dis[flag] < dis[j]&&jz[flag][j]<=jump) {
					dis[j] = jz[flag][j] + dis[flag];
				}
			}
		}
		cout << "No";
		return;
	}

	void bfs(int jump) {
		if (jump >= 35) {
			cout << "Yes";
			return;
		}
		queue<int> q;
		vector<bool> visited(n, false);
		q.push(0);
		while (q.size()) {
			int front = q.front();
			if (front != 0 && ifend(eyu[front - 1].first, eyu[front - 1].second, jump)) {
				cout << "Yes";
				return;
			}
			visited[front] = true;
			for (int i = 0; i < n; i++) {
				if (!visited[i]&&jz[front][i] <= jump) {
					q.push(i);
				}
			}
			q.pop();
		}
		cout << "No";
		return;
	}
};
int main() {
	int N;
	cin >> N;
	int jump;
	cin >> jump;
	adj j(N, jump);
	j.dij(jump);
	return 0;
}