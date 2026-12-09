#include<iostream>
#include<cstring>
#include <algorithm> 
using namespace std;
int main() {
	int n;
	string s;
	cin >> n >> s;
	string ans;
	char other;
	if (s[0] == '0') {
		ans += 'A';
		other = 'C';
	}
	else {
		ans += 'C';
		other = 'A';
	}
	int lian = 1;
	for (int i = 1; i < n; i++) {
		char pre = ans.back();
		if (s[i - 1] == s[i]) {
			ans += pre;
			lian++;
		}
		else {
			if (lian % 2) {
				//ÆæÊý
				if (pre == 'A') {
					if (other == 'C') {
						ans += 'B';
					}
					else {
						ans += 'C';
					}
				}
				else if (pre == 'B') {
					if (other == 'C') {
						ans += 'A';
					}
					else {
						ans += 'C';
					}
				}
				else if (pre == 'C') {
					if (other == 'A') {
						ans += 'B';
					}
					else {
						ans += 'A';
					}
				}
			}
			else {
				ans += other;
			}
			lian = 1;
			other = pre;
		}
	}
	 reverse(ans.begin(), ans.end());
	 cout << ans;
}