#include<iostream>
#include<cmath>
#include <iomanip>
using namespace std;
class t {
	string type;
	double a, b, c;
public:
	t() {
	}
	t(double av, double bv, double cv) {
		a = av; b = bv; c = cv;
	}
	~t() {
		a = 0; b = 0; c = 0; type = "none";
	}
	double area() {
		double p = (a + b + c) / 2;
		return pow(p * (p - a) * (p - b) * (p - c), 0.5);
	}
	void ty() {
		if (a + b - c< 0.001 || a + c - b< 0.001 || b + c - a< 0.001) {
			type = "no triangle";
			return;
		}
		if (fabs(a - b) < 0.001 && fabs(a - c) < 0.001) {
			type = "equilateral triangle";
			return;
		}
		if (pow(a, 2) + pow(b, 2) - pow(c, 2) < 0.001) {
			if (fabs(a - b) < 0.01 || fabs(a - c) < 0.001 || fabs(b - c) < 0.001)
				type = "isosceles right triangle";
			else
				type = "right triangle";
			return;
		}
		type = "general triangle";
	}
	string gettype() {
		return type;
	}
};
int main() {
	int T;
	cin >> T;
	while (T--) {
		double a, b, c;
		cin >> a >> b >> c;
		t tran(a, b, c);
		tran.ty();
		cout << tran.gettype();
		if (tran.gettype() != "no triangle") {
			cout << ", " << fixed << setprecision(1) << tran.area();
		}
		cout << endl;
	}
}