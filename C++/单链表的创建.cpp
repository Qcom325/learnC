#include<iostream>
using namespace std;
class list{
	private:
	int v;
	list* next;
	public:
		list* creatlist(int n):v{n}
		{
			list* head=new list;
			return  head;
		}
	
}; 

