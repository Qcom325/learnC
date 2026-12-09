//#include<iostream>
//#include<vector>
//#include<queue>
//using namespace std;
//int mymax = 0;
//int n, m;
//class mypair {
//	public:
//	int num, score;
//	mypair(int aa, int bb) {
//		num = aa;
//		score = bb;
//	}
//};
//queue<mypair> k;
//void kuan(const int s[], mypair now);
//int main() {
//	cin >> n >> m;
//	int* s = new int[m + 1];
//	for (int i = 1; i <= m; i++) {
//		cin >> s[i];
//	}
//	kuan(s, mypair(0, 0));
//	cout << mymax;
//}
//void kuan(const int s[], mypair now) {
//	mymax = mymax > now.score ? mymax : now.score;
//	if (now.num == n)
//		return;
//	for (int i = 1; i <= m; i++) {
//		if(mymax< now.score + s[i])
//		k.push(mypair(now.num + i, now.score + s[i]));
//	}
//	while (k.size()) {
//		mypair temp = k.front();
//		k.pop();
//		kuan(s, temp);
//	}
//}