//#include<iostream>
//#include<vector>
//#include<algorithm>
//#include<utility>
//using namespace std;
////int spend = 0;
////void digui(int num, int m, int score, const int s[], vector<int> waste);
////vector<int> findwaste(const int s[],int m) {
////	vector<int> waste;
////	int max = 0;
////	for (int i = 1; i <= m; i++) {
////		if (s[i] > max) {
////			max = s[i];
////		}
////		if (s[i] < max) {
////			waste.push_back(i);
////		}
////	}
////	return waste;
////}
//bool cmp(pair<float, int> t1, pair<float, int> t2) {
//	return t1.first < t2.first;
//}
//int main() {
//	int n, m;
//	int mymax = 0;
//	cin >> n >> m;
//	int* s = new int[m + 1];
//	vector<pair<float, int>> xiaolv(m + 1);
//	for (int i = 1; i <= m; i++) {
//		cin >> s[i];
//	}
//	for (int i = 1; i <= m; i++) {
//		xiaolv[i].first = ((float)s[i])/(float)i;
//		xiaolv[i].second = i;
//	}
//	sort(xiaolv.begin()+1, xiaolv.end(), cmp);
//	int pos = m;
//	while (n>0) {
//		if (n >= xiaolv[pos].second) {
//			mymax += s[xiaolv[pos].second];
//			n -= xiaolv[pos].second;
//		}
//		else {
//			pos--;
//		}
//	}
//	cout << mymax << endl;
//	
//}
////void digui(int num,int m,int score,const int s[], vector<int> waste) {
////	if (score > mymax) {
////		mymax = score;
////		spend = n - num;
////	}
////	if (num == 0)
////		return;
////	for (int i = m; i >0&&find(waste.begin(),waste.end(),i)==waste.end(); i--) {
////		if (num >= i) {
////			digui(num - i, m, score + s[i], s,waste);
////		}
////	}
////}