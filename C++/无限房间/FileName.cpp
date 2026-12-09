#include<iostream>
#include<vector>
#define ll long long
using namespace std;
int main() {
	ll K;
	cin >> K;
	vector<ll> room;
	room.push_back(K);
	for (ll i = 0;; i++) {
		room.push_back(0);
		room[i + 1] = room[i] - (room[i] % (i + 1));
		room[i] %= (i + 1);
		if(room[i]!=0)
		cout << i << " " << room[i] << endl;
		if (room[i + 1] == 0)
			break;
	}
	return 0;
}