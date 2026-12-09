#include<iostream>
#include<list>
#include<algorithm>
using namespace std;
struct room {
	string name;
	int num;
	room(string n, int nu) {
		name = n;
		num = nu;
	}
};
void display_free(list<int> a) {
	auto b = --a.end();
	auto i = a.begin();
	for (; i != b; i++) {
		cout << *(i) << "-";
	}
	cout << *(i) << endl;
}
void display_used(list<room> a) {
	auto i = a.begin();
	for (; i != --a.end(); i++) {
		cout << i->name << "(" << i->num << ")-";
	}
	cout << i->name << "(" << i->num << ")" << endl;
}
bool cmp(room a, room b) {
	return a.num < b.num;
}
int main() {
	int n;
	string name;
	int num;
	cin >> n;
	list<room> used;
	list<int> unused;
	for (int i = 101; i <= 120; i++) {
		unused.push_back(i);
	}
	for (int i = 0; i < n; i++) {
		cin >> name >> num;
		used.push_back(room(name, num));
		unused.remove(num);
	}
	int m;
	cin >> m;
	string ins;
	while (m--) {
		cin >> ins;
		if (ins == "assign") {
			cin >> name;
			int nn = unused.front();
			unused.pop_front();
			for (auto it = used.begin(); it != used.end(); it++) {
				if (it->num > nn) {
					used.insert(it, room(name, nn));
					break;
				}
			}
		}
		else if (ins == "return") {
			cin >> num;
			auto it = used.begin();
			for (; it != used.end(); it++) {
				if (it->num == num) {
					break;
				}
			}
			used.erase(it);
			unused.push_back(num);
		}
		else if (ins == "display_used") {
			display_used(used);
		}
		else {
			display_free(unused);
		}
	}
	return 0;
}