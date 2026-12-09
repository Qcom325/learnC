#include<iostream>
#include<vector>
using namespace std;
class queue {
private:
	vector<int> a;
public:
	size_t size() {
		return a.size();
	}
	void push(int x) {
		a.push_back(x);
	}
	void pop() {
		if (a.empty()) {
			cout << "ERR_CANNOT_POP" << endl;
		}
		else { 
			a.erase(a.begin(), a.begin() + 1);
		}
		
	}
	void query() {
		if (a.empty()) {
			cout << "ERR_CANNOT_QUERY" << endl;
			
		}
		else {
			cout << a.front() << endl;
		}
	}


};
int main() {
	int  T;
	queue duilie;
	cin >> T;
	while (T--) {
		int caozuo;
		cin >> caozuo;
		if (caozuo == 1) {
			int x;
			cin >> x;
			duilie.push(x);
		}
		else if (caozuo == 2) {
			duilie.pop();
		}
		else if (caozuo == 3) {
			duilie.query();
		}
		else if (caozuo == 4) {
			cout << duilie.size() << endl;
		}
	}
	return 0;
}