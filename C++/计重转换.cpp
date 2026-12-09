#include<iostream>
using namespace std;
class CN; //提前声明

class EN; //提前声明

class Weight { //抽象类

protected:

	string kind; //计重类型

	int gram; //克

public:

	Weight(string tk = "no name", int tg = 0)

	{
		kind = tk;

		gram = tg;

	}

	virtual void Print(ostream& out) = 0; //输出不同类型的计重信息
};

class CN : public Weight { //中国计重
  //....类定义自行编写
/********** Write your code here! **********/
int j,l,q;
public:
	CN(int jj=0,int ll=0,int qq=0,int tg = 0,string tk = "no name"):Weight(tk,tg){
		j=jj;l=ll;q=qq;
	}
	void Print(ostream& out){
		out<<"中国计重:"<<j<<"斤"<<l<<"两"<<q<<"钱"<<gram<<"克"<<endl; 
	}
	void Convert(int gg);
	void operator =(EN& t2);
    ~CN(){
	}

/*******************************************/
};

class EN : public Weight { //英国计重
    //....类定义自行编写
/********** Write your code here! **********/
    int bang,si,dalan;
    friend class CN; 
    public:
    EN(int ba=0,int ss=0,int da=0,int tg = 0,string tk = "no name"):Weight(tk,tg){
    	bang=ba;si=ss;dalan=da;
	}
    void Print(ostream& out){
    	out<<"英国计重:"<<bang<<"磅"<<si<<"盎司"<<dalan<<"打兰"<<gram<<"克"<<endl;
	} 
	void Convert(int gg);
	~EN(){
	}
	

/*******************************************/
};
//以全局函数方式重载输出运算符，代码3-5行....自行编写

//重载函数包含两个参数：ostream流对象、Weight类对象，参数可以是对象或对象引用

//重载函数必须调用参数Weight对象的Print方法
/********** Write your code here! **********/
ostream& operator <<(ostream& out,Weight& t){
	t.Print(out);
	return out;
} 
void CN::operator =(EN& t2){
    gram=t2.bang*512+t2.si*32+t2.dalan*2+t2.gram;
    Convert(gram);
}
void CN::Convert(int g){
		j=g/500;
		g-=j*500;
		l=g/50;
		g-=l*50;
		q=g/5;
		g-=q*5;
		gram=g;
	}
void EN::Convert(int g){
		bang=g/512;
		g-=bang*512;
		si=g/32;
		g-=si*32;
		dalan=g/2;
		g-=dalan*2;
		gram=g; 
	}

/*******************************************/
int main()//主函数

{
	int tw;

	//创建一个中国计重类对象cn

	//构造参数对应斤、两、钱、克、类型，其中克和类型是对应基类属性gram和kind

	CN cn(0, 0, 0, 0, "中国计重");

	cin >> tw;

	cn.Convert(tw); //把输入的克数转成中国计重

	cout << cn;

	//创建英国计重类对象en

	//构造参数对应磅、盎司、打兰、克、类型，其中克和类型是对应基类属性gram和kind

	EN en(0, 0, 0, 0, "英国计重");

	cin >> tw;

	en.Convert(tw); //把输入的克数转成英国计重

	cout << en;

	cn = en; //把英国计重转成中国计重

	cout << cn;

	return 0;

}
