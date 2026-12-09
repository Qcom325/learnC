#include<iostream>
using namespace std;
#include<sstream>
#include<cstring>
#include<string>
int main() {
	string a;
	while (getline(cin, a)) {
		stringstream ss;
		ss << a;
		string b;
		while (ss >> b) {
			cout << stoi(b) + 1 << " ";
		}
		cout << endl;
	}
	return 0;
}