#include<iostream>
using namespace std;
int main() 
{
	int T;
	cin >> T;
	while (T--) 
	{
		int a, b, c,da,xiao;
		cin >> a >> b >> c;
		int* ap = &a, * bp = &b, * cp = &c;
		da = max(*ap, *bp);
		da = max(da, *cp);
		xiao = min(*ap, *bp);
		xiao = min(xiao, *cp);
		cout << da << " " << *ap + *bp + *cp - da - xiao << " " << xiao << " " << endl;
		
	}
	return 0;
}