#include<iostream>
using namespace std;
class list; 
class node{
	int data;
	node* next;
	friend list;
};
class list{
	node* head;
	int length;
	public:
		list(){
			head=new node;
			head->next=NULL;
			head->data=0;
			length=0;
		}
		list(int size,int *a){
			head=new node;
			head->next=NULL;
			head->data=0;
			length=0;
			node* p=head;
			for(int i=0;i<size;i++){
				node* q=new node;
				q->data=a[i];
				q->next=NULL;
				p->next=q;
				p=q;
				length++;
			}
		}
		~list(){
			node*p=head;
			while(p){
				node* q=p;
				p=p->next;
				delete q;
			}
			length=0;
		}
		void remove(int pos){
			node* p=head;
			if(pos>0&&pos<=length){
				while(--pos){
					p=p->next;
				}
				node* temp=p->next;
				if(pos==length)
				p=NULL;
				else
				p->next=p->next->next;
				delete temp; 
				length--;
			}else{
				cout<<"!!!"<<endl;
			}
		}
		void paixu() {
            if (length <= 1) return;  // ÎÞÐèÅÅÐò
            for (node* p = head->next; p->next !=NULL; p = p->next) {
                for (node* q = p->next; q != NULL; q = q->next) {
                 if (p->data > q->data){
                    swap(p->data, q->data);
                    }
                }
            }
            int i=1;
            node* p = head->next;
            while (p && p->next) {
                if (p->data == p->next->data) {
                remove(i+1);  
                } else {
                p = p->next;
                i++; 
                }
            }
        }
		void print(){
			node* p=head->next;
			while(p){
				cout<<p->data;
				if(p->next)
				cout<<" ";
				p=p->next;
			}
			cout<<endl;
		}
};
int main(){
	int a;
	while(cin>>a){
		int* li=new int[a];
		for(int i=0;i<a;i++){
			cin>>li[i];
		}
		list t1(a,li);
		t1.paixu();
		t1.print();
		delete[] li; 
	}
	return 0;
} 
