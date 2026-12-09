#include<iostream>
#include<queue>
#include<cmath>
using namespace std;
priority_queue<int, vector<int>, less<int>> q;
priority_queue<int, vector<int>, greater<int>> p;
int main() {
	int n, m;
	int A, B, C,t;
	int start, end;
	cin >> n >> m;
	for(int j = 0; j < n; j++){
		cin >> A >> B >> C;
		t =A==0?1: -( B/2/ A);
		start = max((t - m / 2) - 1, 1);
		end = max((t + m / 2) + 1,m+1);
		if(j==0)
		for (int i = start; i <end ; i++) {
			q.push(A * i * i + B * i + C);
		}
		else {
			for (int i = start; i < end; i++) {
				if (A * i * i + B * i + C < q.top()) {
					q.push(A * i * i + B * i + C);
					q.pop();
				}
				else if (A * i * i + B * i + C == q.top()) {
					q.push(A * i * i + B * i + C);
				}
			}
		}
	}
	while (q.size()) {
		p.push(q.top());
		q.pop();
	}

	for (int i = 0; i < m; i++) {
		int temp = p.top();
		cout << p.top();
		p.pop();
		if(i==m-1){
			if (p.size()&&p.top() == temp)
				i--;
		}
		else {
			cout << " ";
		}
	}
	return 0;
}
