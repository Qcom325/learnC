#include<iostream>
using namespace std;
class tree;
class node {
	friend tree;
	char data;
	node* left;
	node* right;
public:
	node(char c, node* l = nullptr, node* r = nullptr) {
		data = c;
		left = l;
		right = r;
	}
};
class tree {
public:
	node* root;
	tree(string s) {
		root = new node(s[0]);
		creattree(root, 0, s);
	}
	void creattree(node* now,int p,string s) {
		if (2 * p + 1 >= s.size())
			return;
		if (s[2*p+1]!='0') {
			now->left = new node(s[2 * p + 1]);
			creattree(now->left, 2 * p + 1, s);
		}
		if (2 * p + 2 >= s.size())
			return;
		if (s[2 * p + 2] != '0') {
			now->right = new node(s[2 * p + 2]);
			creattree(now->right, 2 * p + 2, s);
		}
	}
	void xianxu(node* now) {
		cout << now->data;
		if (now->left)
			xianxu(now->left);
		if (now->right)
			xianxu(now->right);
	}
};
int main() {
	int T;
	cin >> T;
	while (T--) {
		string s;
		cin >> s;
		tree t(s);
		t.xianxu(t.root);
		cout << endl;
	}
}