#include <iostream>
using namespace std;

// 复数类
class Complex
{
	int real, image;   // 实部、虚部

public:
	Complex(int r, int i) : real(r), image(i) {}   // 构造函数
	void display()
	{
		cout<<"Real="<<real<<" Image="<<image<<endl;
	}
	friend Complex operator+(Complex& t1,Complex& t2);
	friend Complex operator-(Complex& t1,Complex& t2);
	friend Complex operator*(Complex& t1,Complex& t2);// 重载+=
};

// 补齐重载运算符实现
/********** Write your code here! **********/

Complex operator+(Complex& t1,Complex& t2){
	Complex temp(t1.real+t2.real,t1.image+t2.image);
	return temp;
}
Complex operator-(Complex& t1,Complex& t2){
	Complex temp(t1.real-t2.real,t1.image-t2.image);
	return temp;
}
Complex operator*(Complex& t1,Complex& t2){
	Complex temp(t1.real*t2.real-t1.image*t2.image,t1.image*t2.real+t1.real*t2.image);
	return temp;
}

/*******************************************/
// 主函数
int main()
{   
	int real1, image1, real2, image2;

	  // 两个复数的实部、虚部
    cin>>real1>>image1;
  	cin>>real2>>image2;
  	
	// 定义两个复数对象c1,c2，输出计算结果。
	Complex c1(real1, image1), c2(real2, image2);
	Complex c3=c1+c2;
	Complex c4=c1-c2;
	Complex c5=c1*c2;
  	c3.display();
  	c4.display();
  	c5.display();
  	return 0;
}
