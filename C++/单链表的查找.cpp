#include<iostream>
using namespace std;
struct SNode{
    int data;
    SNode *next;
}; 
class list{
	SNode* head;
	int length;
	public:
		list(){
			head=new SNode;
			length=0;
		}
		void createList(int *value, int n){
			SNode* p=head;
			for(int i=0;i<n;i++){
				SNode* q=new SNode;
				q->data=value[i];
				q->next=NULL;
				p->next=q;
				p=q;
				length++; 
			}
		}
		void printList(){
			SNode* p=head->next;
			while(p){
				
				cout<<p->data<<" ";
				
				p=p->next; 
			}
			cout<<endl;
		}
		void insertNode(int pos, int value){
			SNode* p=head;
//			if(pos>length||pos<=0){
//				cout<<"error"<<endl;
//				return;
//			}
			while(--pos){
				p=p->next;
			}
			SNode* q=new SNode;
			q->data=value;
			q->next=p->next;
			p->next=q;
			length++;
		}
		void removeNode(int pos){
			SNode* p=head;
//			if(pos>length||pos<=0){
//				cout<<"error"<<endl;
//				return;
//			}
			while(--pos){
				p=p->next;
			}
			SNode* temp=p->next;
			p->next=p->next->next;
			delete temp;
			length--;
		}
		int getlength(){
			return length;
		}
		//~list{
		//	while(length){
		//		removeNode(length--);
		//	}
		//}
		SNode* Find(int i){
			if(i>length||i<1)
			return NULL;
			SNode* p=head;
			while(i--){
				p=p->next;
			}
			return p;
		}
		~list(){
			SNode* p=head;
			while(p){
				SNode* temp=p;
				p=p->next;
				delete temp;
			}
			length=0;
		}
		
};
int main(){
		list a;
		int size;
		cin>>size;
		int* value=new int[size];
		for(int i=0;i<size;i++){
			cin>>value[i];
		} 
		a.createList(value,size);
		cout<<size<<" ";
		a.printList();
		int m;
		cin>>m;
		while(m--){
			int pos;
			cin>>pos;
			if(a.Find(pos)){
				cout<<a.Find(pos)->data<<endl;
			}else{
				cout<<"error"<<endl;
			}
		}
		delete[] value;
	
	return 0;
}
