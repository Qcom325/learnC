#include<iostream>
using namespace std;
#include<algorithm>
struct date {
	int year, month, day;
};
void input( date& a) {
	cin >> a.year >> a.month >> a.day;
}
void output(date a) {
	cout << a.year << "-" << a.month << "-" << a.day << endl;
}
bool compare(date a, date b) {
	if (a.year != b.year)
		return a.year < b.year;
	if (a.month != b.month)
		return a.month < b.month;
	return a.day < b.day;
}
int main() {
	int t;
	cin >> t;
	struct date* d = new struct date[t];
	for (int i = 0; i < t; i++) {
		input(d[i]);
	}
	sort(d, d + t, compare);
	for (int i = 0; i < t; i++) {
		cout << i + 1 << ":";
		output(d[i]);
	}
	return 0;
}