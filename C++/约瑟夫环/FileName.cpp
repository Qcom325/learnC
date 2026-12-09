#include<iostream>
#include<cstring>
using namespace std;
class list;
class node {
	int data;
	node* next;
	friend list;
};
class list {
	node* head;
	int length;
public:
	list() {
		head = new node;
		head->next = NULL;
		head->data = 0;
		length = 1;
	}
	list(int size, int* a) {
		head = new node;
		length = 1;
		node* p = head;
		p->data = a[0];
		for (int i = 1; i < size; i++) {
			node* q = new node;
			q->data = a[i];
			q->next = NULL;
			p->next = q;
			p = p->next;
			length++;
		}
		p->next = head;
	}
	~list() {
		node* p = head;
		int sum = 0;
		while (sum < length) {
			node* q = p;
			p = p->next;
			delete q;
			sum++;
		}
		length = 0;
	}

	void baoshu(int begin, int interval) {
		node* p = head;
		while (--begin) {
			p = p->next;
		}
		if (interval == 1) {
			int sum = 0;
			while (sum < length) {
				cout << p->data;
				if (sum < length)
					cout << " ";
				else
					cout << endl;
				p = p->next;
				sum++;
			}
			return;
		}
		while (length > 1) {
			for (int i = 2; i < interval; i++) {
				p = p->next;
			}
			cout << p->next->data << " ";
			node* temp = p->next;
			p->next = temp->next;
			delete temp;
			length--;
			p = p->next;
		}
		cout << p->data << endl;
	}
};
int main() {
	int size;
	while (cin >> size) {
		int* ren = new int[size];
		for (int i = 0; i < size; i++) {
			ren[i] = i + 1;
		}
		list l1(size, ren);
		int begin, iv;
		cin >> begin >> iv;
		l1.baoshu(begin, iv);
		delete[] ren;
	}
	return 0;
}