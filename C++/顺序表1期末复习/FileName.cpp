#include<iostream>
using namespace std;
class shunxubiao {
	int maxlen=1000;
	int len;
	int* biao;
public:
  	shunxubiao(int n,int* a) {
		len = n;
		biao = new int[n];
		for (int i = 0; i < n; i++) {
			biao[i] = a[i];
		}
	}
	void insert(int pos, int value) {
		if (pos<0 || pos>len||pos>=maxlen) {
			cout << "error" << endl;
			return;
		}
		for (int i = len; i > pos; i--) {
			biao[i] = biao[i - 1];
		}
		biao[pos] = value;
		len++;
		display();
	}
	void remove(int pos) {
		if (pos < 0 || pos >= len) {
			cout << "error" << endl;
			return;
		}
		for (int i = pos+1; i < len; i++) {
			biao[i-1] = biao[i];
		}
		len--;
		display();
	}
	void multiinsert(int pos, int n, int item[]) {
		if (pos<0 || pos>len || len +n > maxlen) {
			cout << "error" << endl;
			return;
		}
		for (int i = len-1; i >=pos; i--) {
			biao[i + n] = biao[i];
		}
		for (int i = 0; i < n; i++) {
			biao[pos + i] = item[i];
		}
		len += n;
		display();

	}
	void multidel(int pos, int k) {
		if (pos < 0 || pos +k> len) {
			cout << "error" << endl;
			return;
		}
		for (int i = pos+k; i < len; i++) {
			biao[i-k] = biao[i];
		}
		len -= k;
		display();
	}
	void display() {
		
		for (int i = 0; i < len; i++) {
			cout << biao[i];
			cout << " ";
		}
		cout << endl;
	}
	void find(int pos) {
		if (pos < 0 || pos >= len) {
			cout << "error" << endl;
			return;
		}
		cout << biao[pos] << endl;
	}
	void yi(int dir, int n) {
		int* temp = new int[len];
		if (dir == 0) {
			for (int i = 0; i < len; i++) {
				temp[((i-n)+len)%len] = biao[i];
			}
		}
		else {
			for (int i = 0; i < len; i++) {
				temp[(i+n)  % len] = biao[i];
			}
		}
		for (int i = 0; i < len; i++) {
			biao[i] = temp[i];
		}
		delete[] temp;
	}
};
int main() {
	int n;
	cin >> n;
	int* biao = new int[n];
	for (int i = 0; i < n; i++) {
		cin >> biao[i];
	}
	shunxubiao b(n, biao);
	b.display();
	int dir, num;
	for (int i = 0; i < 2; i++) {
		cin >> dir >> num;
		b.yi(dir, num);
		b.display();
	}
	return 0;
}