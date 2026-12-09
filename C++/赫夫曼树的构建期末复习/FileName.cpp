#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class node {
public:
	char data;
	int left;
	int right;
	int weight;
	int parant;
	node(char d='#', int w=-1, int l=-1, int r=-1, int p = -1) {
		data = d;
		left = l;
		right = r;
		weight = w;
		parant = p;
	}
};
void findmin2(vector<node> tree, int n,int& min1pos,int& min2pos ) {
	 int min1 = 0x3f3f3f3f;
	 int min2 = 0x3f3f3f3f;
	 min1pos = -1,min2pos=-1;
	for (int i = n-1; i >=0 ; i--) {
		if (tree[i].parant==-1&&tree[i].weight <= min1) {
			min2 = min1;
			min1 = tree[i].weight;
			min2pos = min1pos;
			min1pos = i;
		}
		else if (tree[i].parant == -1 && tree[i].weight < min2) {
			min2 = tree[i].weight;
			min2pos = i;
		}
	}
}
class hfm {
public:
	hfm(vector<node>& tree,int n) {
		int min1pos, min2pos;
		for (int i = n; i < 2 * n + 1; i++) {
			findmin2(tree, i, min1pos, min2pos);
			if (min1pos == -1 || min2pos == -1)
				break;
			tree[i] = node('#', tree[min1pos].weight + tree[min2pos].weight, min1pos, min2pos, -1);
			tree[min1pos].parant = i;
			tree[min2pos].parant = i;
		}
	}
	string decode(int pos, vector<node>& tree) {
		string result = "";
		int p = tree[pos].parant;
		int child = pos;
		while (p != -1) {
			if (tree[p].right == child) {
				result += "1";
			}
			else if (tree[p].left == child) {
				result += "0";
			}
			child = p;
			p = tree[child].parant;
		}
		reverse(result.begin(), result.end());
		return result;
	}
	string Decode(string s,vector<node> tree,int n) {
		int root = -1;
		for (int i = n; i < 2 * n + 1; i++) {
			if (tree[i].parant == -1) {
				root = i;
				break;
			}
		}
		int save = root;
		string result = "";
		while (s.size()) {
			int flag = 0;
			for (int i = 0; i < s.size(); i++) {
				if (root == -1)
					return "error";
				if (s[i] == '1') {
					root = tree[root].right;
				}
				else if (s[i] == '0') {
					root = tree[root].left;
				}
				if (tree[root].data != '#') {
					result += tree[root].data;
					s.erase(0, i+1);
					root = save;
					flag = 1;
					break;
				}
			}
			if (!flag)
				return "error";
			if (s.empty())
				return result;
		}
	}
};
int main() {
	int n;
	cin >> n;
	int w;
	char data;
	vector<node> quan(2*n+1);
	for (int i = 0; i < n; i++) {
		cin >> w;
		quan[i].weight = w;
	}
	for (int i = 0; i < n; i++) {
		cin >> data;
		quan[i].data = data;
	}
	hfm h(quan, n);
	int t;
	cin >> t;
	string s;
	while (t--) {
		cin >> s;
		cout << h.Decode(s, quan, n) << endl;
	}
}