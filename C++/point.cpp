#include<iostream>
#include<cmath>
#include <iomanip>
using namespace std;
class Point
{
	double x, y;
public:
	Point();
	Point(double x_value, double y_value) {
		x = x_value; y = y_value;
		cout << "Constructor." << endl;
	}
	double getX() {
		return x;
	}
	double getY() {
		return y;
	}
	void setXY(double x1, double y1) { x = x1; y = y1; }
	void setX(double x_value) {
		x = x_value;
	}
	void setY(double y_value) {
		y = y_value;
	}
	double getDisTo(Point& p) {
		return pow(pow(p.getX() - x, 2) + pow(p.getY() - y, 2), 0.5);
	}
	~Point() {
		cout << "Distructor." << endl;
	}
};
int main() {
	int T;
	cin >> T;
	while (T--) {
		int n;
		cin >> n;
		Point* p = new Point[n];
		double max = 0;
		int max1 = 0, max2 = 0;
		for (int i = 0; i < n; i++) {
			for (int j = i + 1; j < n; j++) {
				if (p[i].getDisTo(p[j]) > max) {
					max = p[i].getDisTo(p[j]);
					max1 = i;
					max2 = j;
				}
			}
		}
		cout << "The longest distance is " << fixed << setprecision(3) << max << ",between p[" << max1 << "] and p[" << max2 << "]" << endl;
	}
	return 0;
}
