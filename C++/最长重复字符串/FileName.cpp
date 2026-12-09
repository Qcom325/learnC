#include<iostream>
#include<string>
using namespace std;
//int qiunext(string a) {
//	a = a + " ";
//	int maxsize;
//	int max = 0;
//	int smallsize = 0;
//	int cishu = 0;
//	int* next = new int[a.size()];
//	next[0] = -1;
//	if (a.size() > 1)
//		next[1] = 0;
//	for (int i = 2; i < a.size(); i++) {
//		int j = next[i - 1];
//		while (j != -1 && a[i - 1] != a[j])
//		{
//			j = next[j];
//		}
//		next[i] = j + 1;
//		maxsize = i / 2;
//		if (next[i] > maxsize) {
//			if (!cishu)
//				smallsize = j;
//			next[i] = 1 + cishu * smallsize;
//			cishu++;
//			continue;
//		}
//		if (next[i]<=maxsize&&next[i] > max)
//			max = next[i];
//	}
//	//q a z q a z q a z q a z q a z q a z #
//  // -1 0 0 1 2 3 4 5 6 7 8 9  
//	 //             1 2 3 4 5 6 4 5 6 7 8 9
//	delete[] next;
//	return max;
//}
int main() {
	int T;
	cin >> T;
	string s;
	while (T--) {
		cin >> s;
		int max = 0;
		for (int i = 0; i < s.size() - 1; i++) {
			for (int j = i; j < s.size(); j++) {
				string a = s.substr(i, j - i + 1);
				string left = s.substr(0, i);
				string right = s.substr(j + 1);
				int l = left.find(a);
				int r = right.find(a);
				if ((l != -1 || r != -1) && max < j - i + 1) {
					max = j - i + 1;
				}

			}
		}
		if (max == 0)
			cout << -1 << endl;
		else
			cout << max << endl;
	}
	return 0;
}