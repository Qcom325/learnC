#include <iostream>
using namespace std;
int main()
{
    // 请在此输入您的代码
    long long a, b, c;
    cin >> a >> b >> c;
    long long step = 0;
    long long begin = a;
    long long last= b;
    while (begin % c != 0)
        begin++;
    while (last % c != 0)
        last--;
    step += (begin - a + 1) / 2;
    step+= (c/2) *((last-begin+1)/c);
    step += (b - last + 1) / 2;
    cout << step;
    return 0;
}