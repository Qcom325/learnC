#include<iostream>
using namespace std;
struct node {
	int data;
	struct node* next;
};
bool exist(node* head, int n) {
	node* temp = head;
	while(temp->next != nullptr) {
		if (temp->data == n)
			return true;
		temp = temp->next;
	}
	return false;
}
struct node* creat_list(int size){
	node* head = new node;
	head->next = nullptr;
	head->data = 0;
	node* t = head;
	for (int i = 0; i < size; i++) {
		int temp;
		cin >> temp;
		if (!exist(head, temp)) {
			t->data = temp;
			t->next = new node;
			t = t->next;
			t->data = 0;
			t->next = nullptr;
		}
	}
	return head;
}
int getsize(node* head) {
	node* temp = head;
	int size = 0;
	while(temp->next != nullptr)
	{
		size++;
		temp = temp->next;
	}
	return size;
}
void push(int d, node* head) {
	node* temp = head;
	while (temp->next != nullptr) {
		temp = temp->next;
	}
	temp->data = d;
	temp->next = new node;
	temp = temp->next;
	temp->next = nullptr;
	temp->data = 0;
}
void print(node* head) {
	cout << getsize(head)<< " ";
	node* temp = head;
	while (temp->next != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;
}
int main() {
	int T;
	cin >> T;
	while (T--) {
		int size;
		cin >> size;
		node* head = creat_list(size);
		print(head);
	}
}