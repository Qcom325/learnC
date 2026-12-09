#include<iostream>
#include<vector>
#include<queue>
using namespace std;

void findparent(char value, vector<char>& tree, vector<vector<int>>& children,int root) {
	queue<int> q;
	q.push(root);
	while (q.size()) {
		int front = q.front();
		if ((children[front].size() && tree[children[front][0]] == value) || (children[front].size() > 1 && tree[children[front][1]] == value)) {
			cout << tree[front] << endl;
			return;
		}
		else {
			for (int temp : children[front]) {
				q.push(temp);
			}
		}
		q.pop();
	}
	cout << "@" << endl;
}
void findrigt(char value, vector<char>& tree, vector<vector<int>>& children, int root) {
	queue<int> q;
	q.push(root);
	while (q.size()) {
		int front = q.front();
		if (tree[front]==value) {
			if (children[front].size() > 1) {
				cout <<tree[ children[front][1] ]<< endl;
			}
			else{
				cout << "@" << endl;
			}
			return;
		}
		else {
			for (int temp : children[front]) {
				q.push(temp);
			}
		}
		q.pop();
	}
	cout << "@" << endl;
}
void findleft(char value, vector<char>& tree, vector<vector<int>>& children, int root) {
	queue<int> q;
	q.push(root);
	while (q.size()) {
		int front = q.front();
		if (tree[front] == value) {
			if (children[front].size()) {
				cout << tree[children[front][0]] << endl;
			}
			else {
				cout << "@" << endl;
			}
			return;
		}
		else {
			for (int temp : children[front]) {
				q.push(temp);
			}
		}
		q.pop();
	}
	cout << "@" << endl;
}
void find(char value, int type, vector<char> tree, vector<vector<int>> children,int root) {
	if (type == 0) {
		findparent(value, tree, children, root);
	}else if (type == 1) {
		findleft(value, tree, children, root);
	}
	else {
		findrigt(value, tree, children, root);
	}
}
int main() {
	int n,root,child;
	cin >> n>>root;
	vector<char> tree(n);
	vector<vector<int>> children(n);
	for (int i = 0; i < n; i++) {
		cin >> tree[i];
		cin >> child;
		while (child != -1) {
			children[i].push_back(child);
			cin >> child;
		}
	}
	int t;
	cin >> t;
	char v; int type;
	while (t--) {
		cin >> v >> type;
		find(v, type, tree, children, root);
	}
}