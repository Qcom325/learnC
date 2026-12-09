#include<iostream>
#include<string>
#include<vector>
using namespace std;
class treeroot;
class treenode {
	friend class treeroot;
	char data;
	treenode* left;
	treenode* right;
	int zouguo = 0;
public:
	treenode() = default;
	treenode(char d = '0') {
		data = d;
		left = nullptr;
		right = nullptr;
	}
	~treenode() {
		if (left)
			delete left;
		if (right)
			delete right;
	}
};
class treeroot {
	treenode* root;
	int num = 0;
public:
	treeroot(char start) {
		root = new treenode(start);
		creattree(root);
	}
	~treeroot() {
		delete root;
	}
	//ÖÐÐò
	void display2(treenode* now) {
		if(now->left)
		    display2(now->left);
		
		cout << now->data;

		if (now->right)
			display2(now->right);
		return;
	}
	//ºóÐò
	void display3(treenode* now) {
		if (now->left)
			display3(now->left);

		if (now->right)
			display3(now->right);
		
		cout << now->data;
		return;
	}
	//ÏÈÐò
	void creattree(treenode* root) {
		char temp;
		cin >> temp;
		if (temp != '0') {
			root->left = new treenode(temp);
			num++;
			creattree(root->left);
		}
        cin >> temp;
		if (temp != '0') {
			root->right = new treenode(temp);
			num++;
			creattree(root->right);
		}
		return;
	}
	treenode* getroot() {
		return root;
	}
};


int main() {
	int T;
	char t;
	cin >> T;
	while (T--) {
		cin >> t;
		treeroot root1(t);
		root1.display2(root1.getroot());
		cout << endl;
		root1.display3(root1.getroot());
		cout << endl;
	}
	return 0;
}