#include<iostream>
#include<string>
#include<utility>
using namespace std;
int main() {
	int T;
	pair<int, int> max = { 0,0 };
	pair<int, int> min = { 0,10000 };
	cin >> T;
	string* p = new string[T];
	for (int i = 0; i < T; i++) {
		cin >> p[i];
		if (max.second < p[i].length()) {
			max.first = i;
			max.second = p[i].length();

		}
		if (min.second > p[i].length()) {
			min.first = i;
			min.second = p[i].length();
		}
	}
	for (int i = 0; i < min.second%2+(min.second) / 2; i++) {
		cout<<p[min.first][i];
	}
	cout << endl;
	for (int i = (max.second) / 2; i < max.second; i++) {
		cout << p[max.first][i];
	}
	cout << endl;
	delete[] p;
	
}