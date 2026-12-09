#include<iostream>
#include<vector>
#include<array>
#include<queue>
using namespace std;
const int N = 10000 + 10;
const int INF = 0x3f3f3f3f;
int n, m;
vector<array<int, 2>> edges[N];
void dijk(int start, int end) {
	vector<int> dis(n + 1, INF);
	vector<int> state(n + 1);                     //是否看过了（入队）
	priority_queue<array<int, 2>, vector<array<int, 2>>, greater<array<int, 2>>> heap;//小根堆
	dis[start] = 0;
	heap.push({0,start});
	while (heap.size()) {
		array<int,2> temp = heap.top();           //auto [d,u]= heap.top();用不了，d=temp[0],u=temp[1]
		heap.pop();
		if (state[temp[1]]) continue;             //看过了（节点已确定）所有更新后的距离和节点都会进入heap，但是有的节点被更改两次，但heap里面两个都有，用来跳过这个的
		state[temp[1]] = true;
		if (temp[1] == n) break;
		for (array<int, 2> a : edges[temp[1]]) {  //auto [v,w]:edges[temp[1]]
			if (dis[temp[1]] > temp[0] + a[1]) {    //注意heap里面是不是第一个存的权重，第二个存的序号
				dis[temp[1]] = temp[0] + a[1];    //然后edges里面反过来，第一个存的序号，第二个存的权重
				heap.push({ dis[a[0]],a[0] });
			}
		}
	}



}
