#include<iostream>
using namespace std;
struct zhigong {
	string ming;
	int nian;
	int slary;
};
void input(zhigong& a) {
	cin >> a.ming >> a.nian >> a.slary;
}
void output(zhigong a) {
	cout << a.ming << " " << a.nian <<" "<< a.slary << endl;
}
int main() {
	struct zhigong z[5];
	for (int i = 0; i < 5; i++)
		input(z[i]);
	cout << "原始工资" << endl << "姓名 年限 工资" << endl;
	for (int i = 0; i < 5; i++) {
		output(z[i]);
		if (z[i].nian>=30)
			z[i].slary += 100;
	}
	cout<<"加薪后工资"<<endl<< "姓名 年限 工资" << endl;
	for (int i = 0; i < 5; i++) {
		output(z[i]);
	}
	return 0;
}