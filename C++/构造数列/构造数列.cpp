#include<iostream>
using namespace std;
int sum = 0;
int solve(int start);
int main() 
{
	int a;
	cin >> a;
	cout << solve(a) << endl;
	return 0;
}
int solve(int start)
{
	sum++;
	for (int i = start / 2; i > 0; i--) 
	{
		solve(i);
	}
	return sum;
}