#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Tree;
class node {
	int pos;
	node* parant;
	friend Tree;
	char data;
	vector<node*> children;
public:
	node(char d, vector<node*> c,node* p,int poss) {
		data = d;
		children = c;
		parant = p;
		pos = poss;
	}
};
class Tree {
	node* root;
public:
	Tree(vector<char> tree, vector<int> parant, int n) {
		buildtree(tree, parant, n);
	}
	void buildtree(vector<char> tree,vector<int> parant,int n) {
		queue<node*> p;
		vector<node*> temp;
		for (int i = 0; i < n; i++) {
			if (parant[i] == -1) {
				root = new node(tree[i], temp, nullptr, i);
				p.push(root);
				break;
			}
		}
		node* now;
		while (p.size()) {
			for (int i = 0; i < n; i++) {
				if (parant[i] == p.front()->pos) {
					now = new node(tree[i], temp,p.front(),i);
				    p.front()->children.push_back(now);
					p.push(now);
				}
			}
			p.pop();
		}
	}
	void xianxu(node* now) {
		cout << now->data;
		for (node* temp : now->children) {
			xianxu(temp);
		}
	}
	node* getroot() {
		return  root;
	}
};
int main() {
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;
		vector<char> tree(n);
		vector<int> parant(n);
		for (int i = 0; i < n; i++) {
			cin >> tree[i];
		}
		for (int i = 0; i < n; i++) {
			cin >> parant[i];
		}
		Tree t1(tree, parant, n);
		t1.xianxu(t1.getroot());
		cout << endl;
	}
}