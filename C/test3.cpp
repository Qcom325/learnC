#include <iostream>
#include <string>
using namespace std;
// 雇员  姓名
class Employee{
    string name;
    public:
    Employee(string n);
    void print();
};
// 经理，在雇员的基础上建立（继承了Employee的public内容）
class Manager: public Employee{
    int level;  // 比雇员多了一个 等级 
    public:
    Manager(string n, int l = 1);
    //void print();
};
// Employee 的构造函数(初始化)
// 因为name是string类型，所以可以直接使用name(xx)进行赋值
Employee::Employee(string n) :name(n)//初始化成员列表 
{// 等效于 name = n
}
void Employee::print() {
    cout << name << endl;
}
// Manager 的构造函数(初始化) 
Manager::Manager(string n, int l) :Employee(n), level(l) {
}
// 派生类的构造函数只能描述它自己的成员和其直接基类的初始式，不能去初始化基类的成员。  
// 下面的形式是错误的  不能使用name(n)对n进行初始化，需要借助其直接基类进行初始化。（Employee(n)）
//Manager::Manager(string n, int l) : name(n), level(l) {
//}

int main() {
    Manager m("Zhang",2);
    Employee e("Li");
    m.print();
    e.print();
    return 0;
}

