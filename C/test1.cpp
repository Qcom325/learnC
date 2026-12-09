#include <iostream>
using namespace std;
struct Date {
    int d, m, y;
    // 定义构造函数
    Date(int dd = 1, int mm = 2, int yy = 2022) {
        d = dd; m = mm; y = yy;
        cout << "构造函数" << endl;
    }
    void print() {
        cout << y << "-" << m << "-" << d << endl;
    }
    ~Date() {// 析构函数名是~和类名，且不带参数，没有返回类型
    // 目前不需要做任何释放工作，因为构造函数没申请资源
    // new delete 
        cout << "析构函数" << endl;
    }
};
int main(){   
    // 重载构造函数
    Date day0;//自动调用构造函数Date()
    Date day1(2);//自动调用构造函数Date(int dd)
    Date day2(2,3);//自动调用构造函数Date(int dd, int mm)
    Date day3(4, 6, 1999); //自动调用构造函数Date(int dd, int mm, int yy)
    day0.print(); 
    day1.print(); 
    day2.print(); 
    day3.print(); 
    return 0;
}


