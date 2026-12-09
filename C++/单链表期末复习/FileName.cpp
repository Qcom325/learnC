#include<iostream>
using namespace std;
class mylist;
class node {
	friend mylist;
	int data;
	node* next;
public:
	node(int d, node* n=nullptr) {
		data = d;
		next = n;
	}
};
class mylist {
	node* head;
public:
	mylist(int n) {
		head = new node('#');
		node* now = head;
		int d;
		for (int i=0; i < n; i++) {
			cin >> d;
			now->next = new node(d);
			now = now->next;
		}
		display();
	}
	void insert(int pos,int d) {
		if (pos == 0) {
			cout << "error" << endl;
			return;
		}
		node* now;
		int i;
		for (i = 0, now = head; now->next != nullptr && i < pos-1; i++, now = now->next) {
		}
		if (now->next) {
			node* t = new node(d, now->next);
			now->next = t;
			display();
		}
		else if(i==pos-1){
			now->next = new node(d);
			display();
		}
		else {
			cout << "error" << endl;
		}
	}
	void display() {
		for (node* now = head; now->next != nullptr; now = now->next) {
			cout << now->next->data << " ";
		}
		cout << endl;
	}
	void remove(int pos) {
		if (pos == 0) {
			cout << "error" << endl;
			return;
		}
		node* now;
		int i = 0;
		for (now = head,i = 0; now->next != nullptr&&i<pos-1; now = now->next,i++) {
		}
		if (now->next) {
			now->next = now->next->next;
			display();
		}
		else {
			cout << "error" << endl;
		}
	}
	void find(int pos) {
		node* now;
		int i = 0;
		for ( now = head,i = 0; i < pos && now->next; i++, now = now->next) {
		}
		if (i < pos||i==0) {
			cout << "error" << endl;
		}
		else {
			cout << now->data << endl;
		}
	}
};
int main() {
	int n,d,pos;
	cin >> n;
	mylist l1(n);
	for (int i = 0; i < 2; i++) {
		cin >> pos >> d;
		l1.insert(pos, d);
	}
	for (int i = 0; i < 2; i++) {
		cin >> pos;
		l1.remove(pos);
	}
	for (int i = 0; i < 2; i++) {
		cin >> pos;
		l1.find(pos);
	}
	return 0;
}