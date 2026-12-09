#include<iostream>
#include<cstring>
using namespace std;
class CGame {
	char** a;
	int n;
public:
	static int counter;
	CGame(int N) {
		n = N;
		a = new char* [N];
		for (int i = 0; i < N; i++) {
			a[i] = new char[N];
		}
		for (int i = 0; i < N; i++) {
			for (int j = 0; j < N; j++) {
				cin >> a[i][j];
			}
		}
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				cout << a[i][j] << " ";
			}
			cout << endl;
		}
	}
	void cai(int c) {
		int caicuo = 0;
		int x1, y1, x2, y2;
		while (c--) {
			if (caicuo == 3) {
				cout << "Game Over" << endl;
				break;
			}
			cin >> x1 >> y1 >> x2 >> y2;
			if (!pipei(x1, y1, x2, y2)) {
				caicuo++;
			}
			if (wan()) {
				counter++;
				cout << "Congratulations" << endl;
				break;
			}
		}
	}
	bool pipei(int x1, int y1, int x2, int y2) {
		if (a[x1][y1] == a[x2][y2] && a[x1][y1] != '*' && a[x2][y2] != '*' && (!(x1 == x2 && y1 == y2))) {
			a[x1][y1] = '*';
			a[x2][y2] = '*';
			return true;
		}
		else {
			return false;
		}
	}
	bool wan() {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (a[i][j] != '*') {
					return false;
				}
			}
		}
		return true;
	}
	static void countern() {
		cout << counter << endl;
	}
	~CGame() {
		if (a) {
			for (int i = 0; i < n; i++) {
				delete[] a[i];
			}
			delete[] a;
		}
	}
};
int CGame::counter = 0;
int main() {
	int T;
	cin >> T;
	while (T--) {
		int N;
		cin >> N;
		CGame t(N);
		int c;
		cin >> c;
		t.cai(c);
	}
	CGame::countern();
	return 0;
}