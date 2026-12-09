#include<iostream>
using namespace std;
struct juzheng {
	int x1, x2;
	int y1, y2;
};
void input(juzheng& a) {
	cin >> a.x1 >> a.y1 >> a.x2 >> a.y2;
	if (a.y1 < a.y2) {
		swap(a.x1, a.x2);
		swap(a.y1, a.y2);
	}
}
bool isoverlap(const juzheng& rect1, const juzheng& rect2);
int main() {
	int T;
	cin >> T;
	while (T--) {
		struct juzheng a,b;
		input(a);
		input(b);
		if (isoverlap(a,b)) {
			cout << "overlapped" << endl;
		}
		else {
			cout << "not overlapped" << endl;
		}
	}
}
bool isoverlap(const juzheng& a, const juzheng& b) {
	if ((a.y1 < b.y2) || (b.y1 <a.y2)){
		return false;
	}
	else 
	{
		int ay = a.x1 > a.x2 ? a.x1 : a.x2;
		int by = b.x1 > b.x2 ? b.x1 : b.x2;
		int az = a.x1 + a.x2 - ay;
		int bz = b.x1 + b.x2 - by;
		if (ay<bz || az>by) 
		{
			return false;
		}
		else 
		{
			return true;
		}
	}
}