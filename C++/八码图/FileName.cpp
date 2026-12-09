#include<iostream>
#include<vector>
#include<string>
#define ll long long
vector<string> state;
using namespace std;
ll min = 0x3f3f3f3f;
string turn(vector<vector<ll>> a) {
	string temp;
	for (int i = 1; i <= 3; i++) {
		for (int j = 1; j <= 3; j++) {
			temp+=(a[i][j] + 'a');
		}
	}
	return temp;
}
void solve(int x,int y,ll num, vector<vector<ll>> a) {
	string now = turn(a);
	if (now=="123456780")
		return;
	state.push_back(now);
	if()
}
int main() {
	vector<vector<ll>> num(4, vector<ll>(4));
	int x, y;
	for (int i = 1; i <= 3; i++) {
		for (int j = 1; j <= 3; j++) {
			cin >> num[i][j];
			if (num[i][j] == 0) {
				x = i; y = j;
			}
		}
	}
	solve(x, y,0);
	return 0;
}