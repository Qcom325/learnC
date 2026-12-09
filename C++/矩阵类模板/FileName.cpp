#include<iostream>
using namespace std;
template<class T>
class juzhen {
	int hang, lie;
	T** jj;
public:
	juzhen(int m = 0, int n = 0) {
		jj = new T * [m];
		for (int i = 0; i < m; i++) {
			jj[i] = new T[n];
		}
		for (int i = 0; i < m; i++) {
			for (int j = 0; j < n; j++) {
				cin >> jj[i][j];
			}
		}
	}
	~juzhen() {
		for (int i = 0; i < hang; i++) {
			if (jj[i])
				delete[] jj[i];
		}
		if (jj)
			delete[] jj;
	}
	void transport() {
		T** temp = new T * [lie];
		for (int i = 0; i < lie; i++) {
			temp[i] = new T[hang];
		}
		for (int i = 0; i < lie; i++) {
			for (int j = 0; j < hang; j++) {
				temp[i][j] = jj[j][i];
			}
		}
		//
		for (int i = 0; i < hang; i++) {
			if (jj[i])
				delete[] jj[i];
		}
		if (jj)
			delete[] jj;
		//
		jj = new T * [lie];
		for (int i = 0; i < lie; i++) {
			jj[i] = new T[hang];
		}
		for (int i = 0; i < lie; i++) {
			for (int j = 0; j < hang; j++) {
				jj[i][j] = temp[i][j];
			}
		}
		int t = lie;
		lie = hang;
		hang = t;
		for (int i = 0; i < hang; i++) {
			if (temp[i])
				delete[] temp[i];
		}
		if (temp)
			delete[] temp;
	}
	void print() {
		for (int i = 0; i < hang; i++) {
			for (int j = 0; j < lie; j++) {
				cout << jj[i][j];
				if (j < lie - 1)
					cout << " ";
			}
			cout << endl;
		}
	}
};
int main() {
	int T;
	cin >> T;
	char a;
	int hang, lie;
	while (T--) {
		cin >> a >> hang >> lie;
		if (a == 'I') {
			juzhen<int> t1(hang, lie);
			t1.transport();
			t1.print();
		}
		else if (a == 'C') {
			juzhen<char> t2(hang, lie);
			t2.transport();
			t2.print();
		}
		else if (a == 'D') {
			juzhen<double> t2(hang, lie);
			t2.transport();
			t2.print();
		}
	}
	return 0;
}