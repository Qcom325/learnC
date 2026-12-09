#include<iostream>
#include<list>
using namespace std;
struct node {
	int v;
	int n;
	node(int a, int b) {
		v = a;
		n = b;
	}
};
list<node>  solve(list<node> a, list<node> b) {
	list<node> result;
	auto rit = result.begin();
	auto ait = a.begin();
	auto bit = b.begin();
	while (ait != a.end() && bit != b.end()) {
		if (ait->n == bit->n) {
			result.push_back(node(ait->v + bit->v, ait->n));
			ait++;
			bit++;
		}
		else if (ait->n < bit->n) {
			result.push_back(node(ait->v, ait->n));
			ait++;
		}
		else {
			result.push_back(node(bit->v, bit->n));
			bit++;
		}
	}
	while (ait != a.end()) {
		result.push_back(node(ait->v, ait->n));
		ait++;
	}
	while (bit != b.end()) {
		result.push_back(node(bit->v, bit->n));
		bit++;
	}
	return result;
}
void display(list<node> result) {
	int flag = 0;
	for (auto it = result.begin(); it != result.end(); it++) {
		if (it->v == 0) {
			continue;
		}
		else {
			flag = 1;
		}
		if (it->v > 0&&it!=result.begin())
			cout << "+";
		 if (it->v == -1) {
			cout << "-";
		 }
         else if(it->v!=1){
			cout << it->v ;
	     }
		 if (it->n == 0 && (it->v == 1 || it->v == -1))
			 cout << "1";
		 if (it->n != 0 && it->n != 1)
			 cout << "x^" << it->n;
		 else if (it->n == 1)
			 cout << "x";
	}
	if (!flag) {
		cout << "0";
	}
	cout << endl;
}
int main() {
	int T;
	cin >> T;
	while (T--) {
		list<node> a,b,c,d;
		int num;
		int v, n;
		cin >> num;
		for (int i = 0; i < num; i++) {
			cin >> v >> n;
			a.push_back(node(v, n));
		}
		cin >> num;
		for (int i = 0; i < num; i++) {
			cin >> v >> n;
			b.push_back(node(v, n));
		}
		display(a);
		display(b);
		c = solve(a, b);
		for (auto i = b.begin(); i != b.end(); i++) {
			i->v = -i->v;
		}
		display(c);
		d = solve(a, b);
		display(d);
		cout << endl;
	}
	return 0;
}