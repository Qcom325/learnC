#include<iostream>
#include<vector>
#include<string>
#include<cmath>
using namespace std;
long long g(long long num) {
	long long total = 0;
	while(num>0){
		total += num % 10;
		num /= 10;
	}
	return total;
}
long long f(long long num) {
	if (num <= 5)
		return pow(num, 2) + 2*num + 1;
	return g(pow(f((long long)num / 2), 2)) + g((long long)num / 5);
}
int main() {
	long long num;
	cin >> num;
	cout << f(num);
	return 0;
}