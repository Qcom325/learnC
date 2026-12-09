//string对象的初始化
#include <iostream>
#include <string> //typedef std::basic_string<char> string;
using namespace std;
// typedef 给指定的数据类型取别名
// 如： typedef int AA;   // AA 即代表整型数据类型
typedef string String;

int main() {
    // string类里面编写了前面讲解过的各类函数
    // 构造函数、运算符重载、拷贝构造函数...
    string s1; //默认构造函数：没有参数或参数有默认值
    String s2("hello"); //普通构造函数 String就是string
    s1 = "Anatoliy"; // 赋值运算符（运算符重载） 
    String s3(s1); //拷贝构造函数 string s3 =s1;
    cout << "s1 is: " << s1 << endl;
    cout << "s2 is: " << s2 << endl;
    cout << "s3 is: " << s2 << endl;
    
    // 一些字符串截取操作演示
    // 1 - C++ string 
    // 2 - 字符串截取长度
    string s4("this is a C_sting", 10);
    cout << "s4 is: " << s4 << endl;
    
    // 1 - C++ string
    // 2 - 起始位置 start position
    // 3 - 字符串截取长度 number of characters
    string s5(s4, 6, 4); // copy word from s4
    cout << "s5 is: " << s5 << endl;
    
    // 1 - 字符串长度 number characters
    // 2 - 字符 character itself
    string s6(15, '*');
    cout << "s6 is: " << s6 << endl;
    
    // 1 - 字符串起始 start iterator
    // 2 - 字符串结尾 end iterator
    string s7(s4.begin(), s4.end() - 5);
    cout << "s7 is: " << s7 << endl;
    // you can instantiate string with assignment
    string s8 = "Anatoliy";
    cout << "s8 is: " << s8 << endl;
    // 字符串拼接  使用到了运算符+的重载
    string s9 = s1 + "hello"+ s2; //s1 + "hello"+ s2的结果是string类型的对象(变量)
    cout << "s9 is: " << s9 << endl;
    return 0;
}

