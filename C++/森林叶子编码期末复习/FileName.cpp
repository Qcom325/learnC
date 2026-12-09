#include<iostream>
#include<vector>
using namespace std;
class Tree;
class node {
	friend Tree;
	char data;
	vector<node*> children;
public:
	node(char d, vector<node*> c) {
		data = d;
		children = c;
	}
};
class Tree {
	node* root;
public:
	Tree(int B) {
		char d;
		vector<node*> child(B, nullptr);
		cin >> d;
		root = new node(d,child);
	}
	void creattree(node* now,int B) {
		char d;
		vector<node*> child(B, nullptr);
		for (int i = 0; i < B; i++) {
			cin >> d;
			if (d != '0') {
				now->children[i] = new node(d, child);
				creattree(now->children[i], B);
			}
		}
	}
	void zhuan(int B) {
		vector<node*> child(2, nullptr);
		node* newtree = new node(root->data,child);
		ercha(newtree, root, B);
		root = newtree;
	}
	void ercha(node* now,node* base,int B) {
		vector<node*> child(2, nullptr);
		int i;
		for (i = 0; i < B; i++) {
			if (base->children[i]) {
				now->children[0] = new node(base->children[i]->data, child);
				ercha(now->children[0], base->children[i], B);
				break;
			}
		}
		if (i != B) {
			now = now->children[0];
			for (int j = i + 1; j < B; j++) {
				if (base->children[i]) {
					now->children[1] = new node(base->children[i]->data, child);
					ercha(now->children[1], base->children[i], B);
					now = now->children[1];
				}
			}
		}
	}
};
int main() {
	int T;
	int B;
	cin >> T >> B;

}