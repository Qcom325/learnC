#include<iostream>
using namespace std;

int main() {
	int a;
	while (cin >> a) {
		int* ap = new int[a];
		for (int i = 0; i < a; i++) {
			cin >> ap[i];
		}
		int b;
		cin >> b;
		int* bp = new int[b];
		for (int i = 0; i < b; i++) {
			cin >> bp[i];
		}
		cout << a + b << endl;
		int* temp = new int[a + b];
		int t = 0, i = 0, j = 0;
		while (i < a && j < b) {
			if (*(ap + i) < *(bp + j)) 
			temp[t++] = *(ap + i++); 
			else if (*(ap + i) > *(bp + j))
				temp[t++] = *(bp + j++);
			else if (*(ap + i) == *(bp + j)) {
				temp[t++] = *(ap + i++);
				temp[t++] = *(bp + j++);
			}
		}
		while (i < a) {
			temp[t++] = *(ap + i++);
		}
		while (j < b) {
			temp[t++] = *(bp + j++);
		}
		for (int i = 0; i < a + b; i++) {
			if (i == a + b - 1) {
				cout << temp[i] << endl;
				break;
			}
			cout << temp[i] << " ";
		}
		cout << endl;
		delete[] ap, bp;

	}
}