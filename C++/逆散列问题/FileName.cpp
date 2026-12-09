#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<queue>
#include<sstream>
using namespace std;
int main() {
	int n;
	cin >> n;
	vector<int> xu(n);
	for (int i = 0; i < n; i++) {
		cin >> xu[i];
	}
	vector<int> temp;
	for (int i = 0; i < n; i++) {
		if (xu[i] != -1)
			temp.push_back(xu[i]);
	}
	sort(temp.begin(), temp.end());
	int num = 0;
	vector<int> visited(n, 0);
	vector<int> tempvisited(n, 0);
	while (num < n) {
		for (int i = 0; i < temp.size(); i++) {
			if (tempvisited[i] == 0 && temp[i] == xu[temp[i] % n]) {
				cout << temp[i];
				visited[temp[i]%n] = 1;
				tempvisited[i] = 1;
				num++;
				i = -1;
				if (num == temp.size()) {
					cout << endl;
					return 0;
				}
				else
					cout << " ";
			}
			else if(tempvisited[i]==0) {
				int yidong = 0;
				while (temp[i] != xu[(temp[i]+yidong) % n]&&yidong<n) {
					if (visited[(temp[i] + yidong) % n] == 0)
						break;
					yidong++;
					if (temp[i] == xu[(temp[i] + yidong) % n]) {
						cout << temp[i];
						visited[(temp[i] + yidong) % n] = 1;
						tempvisited[i] = 1;
						num++;
						i = -1;
						if (num == temp.size()) {
							cout << endl;
							return 0;
						}
						else
							cout << " ";
						break;
					}
				}
			}
		}
	}
	return 0;
}