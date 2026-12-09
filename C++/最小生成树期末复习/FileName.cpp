#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class edge {
	int a, b;
	int weight;
public:
	edge(int aa, int bb, int w) {
		a = aa;
		b = bb;
		weight = w;
	}
	bool operator<(edge temp) {
		return weight < temp.weight;
	}
};
class tu {
	vector<vector<int>> bian;
	vector<string> name;
	priority_queue<edge> k;
public:
	tu(int n) {
		name.resize(n);
		for (int i = 0; i < n; i++) {
			cin >> name[i];
		}
		bian.resize(n);
		for (int i = 0; i < n; i++) {
			bian[i].resize(n,0x3f3f3f3f);
		}
		string a, b;
		int m;
		cin >> m;
		int weight;
		while (m--) {
			cin >> a >> b >> weight;
			int apos = findpos(a);
			int bpos = findpos(b);
			bian[apos][bpos] = weight;
			bian[bpos][apos] = weight;
			k.push(edge(apos, bpos, weight));
		}
	}
	int findpos(string n) {
		for (int i = 0; i < name.size(); i++) {
			if (name[i] == n)
				return i;
		}
	}
	int findminpos(vector<int> visited, vector<int> dis) {
		int min = 0x3f3f3f3f;
		int minpos = -1;
		for (int i = 0; i < dis.size(); i++) {
			if (!visited[i] && dis[i] < min) {
				min = dis[i];
				minpos = i;
			}
		}
		return minpos;
	}
	void prim(string start,int n) {
		int sum = 0;
		vector<int> dis(n, 0x3f3f3f3f);
		vector<int> number(n);
		vector<int> visited(n, 0);
		vector<int> p(n, -1);
		queue<string> tree;
		queue<int> weight;
		for (int i = 0; i < n; i++) {
			number[i] = i;
		}
		dis[findpos(start)] = 0;
		for (int i = 0; i < n; i++) {
			int minpos = findminpos(visited,dis);
			if (minpos == -1)
				break;
			visited[minpos] = 1;
			if (minpos != findpos(start)&&number[minpos]!=number[p[minpos]]) {
				tree.push(name[p[minpos]] + " " + name[minpos]);
				weight.push(dis[minpos]);
				sum += dis[minpos];
				int temp = number[p[minpos]];
				for (int j = 0; j < n; j++) {
					if (number[j] == temp)
						number[j] = minpos;
				}
			}
			for (int j = 0; j < n; j++) {
				if (bian[minpos][j] < dis[j]) {
					dis[j] = bian[minpos][j];
					p[j] = minpos;
				}
			}

		}
		cout << sum << endl;
		cout << "prim:" << endl;
		while (tree.size()) {
			cout << tree.front() << " " << weight.front() << endl;
			tree.pop();
			weight.pop();
		}
	}
	void kruskal(int n) {
		vector<int> number(n);
		for (int i = 0; i < n; i++) {
			number[i] = i;
		}

	}
};
int main() {
	int n;
	cin >> n;
	tu t1(n);
	string s;
	cin >> s;
	t1.prim(s,n);
}