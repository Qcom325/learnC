#include<iostream>
#include<vector>
using namespace std;
bool check(vector<int> a, int zong, int qu,int min);
int main() {
	int L, N, M,min,a=0;
	cin >> L >> N >> M;
	vector<int> instance(N + 2);
	instance[0] = 0;
	instance[N+1] = L;
	for (int i = 1; i <= N; i++) {
		cin >> instance[i];
	}
	//¶þ·Ö
	int left=1, right=L;
	while (left <=right) {
		int mid = left+(right- left) / 2;
		if (check(instance, N+1, M,mid)) {
			a = mid;
			left = mid+1;
		}
		else {
			right = mid-1;
		}
	}
	cout << a << endl;
}
bool check(vector<int> a, int zong, int qu, int min) {
	int next = 1,now=0,tiao=0;
	while (next <= zong) {
		if (a[next] - a[now] >= min) {
			now = next;
			next++;
		}
		else {
			next++;
			tiao++;
		}
		if (tiao > qu)
			return false;
	}
	return true;
}