#include<iostream>
#include<queue>
#include<vector>
#include<cmath>
#include <climits>
using namespace std;
int dian, bian, start;
bool zdlj(int start, int end, vector<int> &state, vector<int> &dis, vector<vector<pair<int, int>>> &a);
int main() {
	cin >> dian >> bian >> start;
	int now, next, distance;
	vector<int> state(dian + 1);
	vector<int> dis(dian + 1);
	vector<vector<pair<int, int>>> a(dian + 1);
	for (int i = 0; i < bian; i++) {
		cin >> now >> next >> distance;
		a[now].push_back(make_pair(distance, next));
	}
	for (int i = 1; i <= dian; i++) {
		if (zdlj(start, i,state,dis,a)) {
			cout << dis[i];
		}
		else {
			cout << INT_MAX;
		}
		if (i == dian)
			cout << endl;
		else
			cout << " ";
	}
	return 0;
}
bool zdlj(int start, int end, vector<int>& state, vector<int>& dis, vector<vector<pair<int, int>>>& a) {
	for (int i = 1; i <= dian; i++) {
		state[i] = 0;
	}
	for (int i = 1; i <= dian; i++) {
		dis[i] = 0x3f3f3f3f;
	}
	dis[start] = 0;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> q;
	q.push(make_pair(0, start));
	while (!q.empty()) {
		start = q.top().second;
		q.pop();
		if (state[start])continue;
		state[start] = 1;
		if (start == end) {
			return true;
		}
		for (pair<int, int> chu : a[start]) {
			int bianhao = chu.second;
			int juli = chu.first;
			if (dis[bianhao] > dis[start] + juli) {
				dis[bianhao] = dis[start] + juli;
				q.push(make_pair(dis[start] + juli, bianhao));
			}
		}
	}
	return false;
}