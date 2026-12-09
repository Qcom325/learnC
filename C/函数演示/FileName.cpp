#include<iostream>
using namespace std;//忽略这些东西，C++的不妨碍，看函数的原型
int max(int  a, int  b);
int main()
{
    int i = 12;
    int j = 0;
    j += j += i;
    cout << j;
    return 0;
}
