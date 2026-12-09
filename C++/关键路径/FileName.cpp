#include<iostream>
#include<vector>
using namespace std;
class adjjz {
	int n;
	int m;
	vector<vector<double>> adj;
	vector<int> visited;
	vector<int> ru;
	vector<int> chu;
public:
	adjjz(int nn, int mm) {
		n = nn;
		m = mm;
		adj.resize(n);
		visited.resize(n, 0);
		ru.resize(n, 0);
		chu.resize(n, 0);
		for (int i = 0; i < n; i++) {
			adj[i].resize(n, 0);
		}
		int index1;
		int index2;
		double weigh;
		for (int i = 0; i < m; i++) {
			cin >> index1>> index2 >> weigh;
			ru[index2]++;
			adj[index1][index2] = weigh;
			chu[index1]++;
		}
	}
	
	int findmin() {
		for (int i = 0; i < n; i++) {
			if (ru[i] == 0 && visited[i] != 1)
				return i;
		}
		return -1;
	}
	double early() {
		int num = 0;
		vector<double> time(n, 0);
		double latetime = 0;
		while (num != n && findmin() != -1) {
			int pos = findmin();
			visited[pos] = 1;
			latetime = max(latetime, time[pos]);
			num++;
			for (int i = 0; i < n; i++) {
				if (i != pos && adj[pos][i] != 0) {
					ru[i]--;
					time[i] = max(time[i], time[pos] + adj[pos][i]);
				}
			}
			
		}
		for (int i = 0; i < n; i++) {
			cout << time[i] << " ";
		}
		cout << endl;
		return latetime;
	}
	~adjjz() {
	}
	void renew() {
		visited.clear();
		visited.resize(n, 0);
	}
	int findmax() {
		for (int i = 0; i < n; i++) {
			if (chu[i] == 0 && visited[i] != 1)
				return i;
		}
		return -1;
	}
	void late(double t) {
		int num = 0;
		vector<double> time(n,t);
		while (num != n && findmax() != -1) {
			int pos = findmax();
			visited[pos] = 1;
			num++;
			for (int i = 0; i < n; i++) {
				if (i != pos && adj[i][pos] != 0) {
					chu[i]--;
					time[i] = min(time[i], time[pos] - adj[i][pos]);
				}
			}
		}
		for (int i = 0; i < n; i++) {
			cout << time[i] << " ";
		}
		cout << endl;
	}
};
int main() {
	int n, m;
	cin >> n >> m;
	adjjz jz(n, m);
	double t=jz.early();
	jz.renew();
	jz.late(t);
	return 0;
}