#include <cstring>
#include <iostream>
using namespace std;

class CString
{
    char* s;
    int n;
public:
    CString(char* const _s = nullptr) : s(nullptr), n(0)
    {
        if (!_s)
            return;
        n = strlen(_s);
        s = new char[n + 1] {};
        strcpy_s(s, n+1, _s); // 记得 #include <cstring>
    }
    ~CString()
    {
        delete[]s;
    }

    // 1. 要求重载 '+' 运算符, 实现两个CString对象相加的结果
    //   （不能改变原来的两个CString对象）
    // ...可以补充其它成员函数...


/********** Write your code here! **********/
   CString operator +(const CString& t) {
       char* a = new char[n + t.n + 1];
       int an = 0;
       if (!t.s && !s) {
           CString temp;
           return temp;
       }
       if (!t.s) {
           for (int i = 0; i < n + t.n; i++) {
               a[an++] = s[i];
           }
           a[an] = '\0';
           CString temp(a);
           delete[] a;
           return temp;
       }
       if (!this->s) {
           for (int i = 0; i < n + t.n; i++) {
               a[an++] = t.s[i];
           }
           a[an] = '\0';
           CString temp(a);
           delete[] a;
           return temp;
       }

        for (int i = 0; i < n; i++) {
            a[an++] = s[i];
        }
        for (int i = 0; i < t.n; i++) {
            a[an++] = t.s[i];
        }
        a[an] = '\0';
        CString temp(a);
        delete[] a;
        return temp;
        
    }
    CString& operator =(const CString& t) {
        if (this == &t)
            return *this;
        if (s)
            delete[] s;
        n = t.n;
        s = new char[t.n+1];
        for (int i = 0; i < t.n + 1; i++) {
            s[i] = t.s[i];
        }
        return *this;
    }
    CString (const CString& t) {
        n = t.n;
        s = NULL;
        if (t.s) {
            s = new char[t.n + 1];
            for (int i = 0; i < t.n + 1; i++) {
                s[i] = t.s[i];
            }
        }
    }
    friend ostream& operator<<(ostream& o, CString t);
};
ostream& operator<<(ostream& o, CString t) {
    o << t.s;
    return o;
}

/*******************************************/
    int main()
    {
        int n;
        char input[64 + 1]{}; // ! strlen(s) + 1
        cin >> n;
        while (n--)
        {
            cin >> input;
            CString s1(input);
            cin >> input;
            CString s2(input);

            CString sEmpty;                   // !
            delete new CString(s1 = s1 + s2); // !

            cout << s1 + sEmpty << endl
                << sEmpty + s2 << endl
                << s1 + s2 << endl
                << endl;
        }
        return 0;
    }