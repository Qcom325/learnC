//补齐头文件 及要求的类
/********** Write your code here! **********/
#include<iostream>
#include<cstring>
using namespace std;
class Cpeople{
	protected:
	string id,name;
	public:
		Cpeople(string i="0",string n="0"){
			id=i;name=n;
		}
		~Cpeople(){
		} 
};
class CInternetUse :public Cpeople{
	protected:
	string password;
	public:
	CInternetUse():Cpeople(){
	} 
	void registerUser(string n,string i,string p){
		id=i;
		name=n;
		password=p;
	}
    int login(string si,string sp){
		if(si==id,sp==password)
		return 1;
		else
		return 0;
	}
	
};
class CBankCustomer:public Cpeople{
	protected:
	float balance;
	public:
		CBankCustomer(){
			balance=0;
		}
		void openAccount(string kn,string ki){
			id=ki;
			name=kn;
			balance=0;
		}
		bool deposit(int m){
			balance+=m;
			return true;
		}//存 
		bool withdraw(int m){
			if(balance<m)
			return false;
			else{
				balance-=m;
				return true;
			}
		}
};
class CInternetBankCustomer:public CBankCustomer,public CInternetUse{
	float  nowbalance,prebalance,profit,nowm,prem;
	public:
		CInternetBankCustomer(){
			nowbalance=0;prebalance=0;
			prem=0;nowm=0;profit=0;
		}
	    void setInterest(float i){
	    	nowm=i;
		}
		void calculateProfit(){
			profit=prebalance/10000.0*prem;
			nowbalance+=profit;
			prebalance=nowbalance;
			prem=nowm;
			nowm=0;
		}
		bool deposit(int m){
			if(balance<m)
			return false;
			else{
				balance-=m;
				nowbalance+=m;
				return true;
			}
		}//存
		bool withdraw(int m){
			if(nowbalance<m)
			return false;
			else{
				nowbalance-=m;
				balance+=m;
				return true;
			}
		}
		bool login(string id,string password){
			if(!CInternetUse::login(id,password))
			return false;
			else{
				if(id==CBankCustomer::id)
				return true;
				else
				return false; 
			}
		}
		void print(){
			cout<<"Name: "<<CBankCustomer::name<<" ID: "<<CBankCustomer::id<<endl;
			cout<<"Bank balance: "<<balance<<endl;
			cout<<"Internet bank balance: "<<nowbalance<<endl<<endl;
		}
};



/*******************************************/
int main()
{
    int t, no_of_days, i;
    string i_xm, i_id, i_mm, b_xm, b_id, ib_id, ib_mm;
    double money, interest;
    char op_code;

    // 输入测试案例数t
    cin >> t;
    while (t--)
    {
        // 输入互联网用户注册时的用户名,id,登陆密码
        cin >> i_xm >> i_id >> i_mm;

        // 输入银行开户用户名,id
        cin >> b_xm >> b_id;

        // 输入互联网用户登陆时的id,登陆密码
        cin >> ib_id >> ib_mm;

        CInternetBankCustomer ib_user;

        ib_user.registerUser(i_xm, i_id, i_mm);
        ib_user.openAccount(b_xm, b_id);

        if (ib_user.login(ib_id, ib_mm) == 0) // 互联网用户登陆,若id与密码不符;以及银行开户姓名和id与互联网开户姓名和id不同
        {
            cout << "Password or ID incorrect" << endl;
            continue;
        }

        // 输入天数
        cin >> no_of_days;
        for (i = 0; i < no_of_days; i++)
        {
            // 输入操作代码, 金额, 当日万元收益
            cin >> op_code >> money >> interest;
            switch (op_code)
            {
            case 'S': // 从银行向互联网金融帐户存入
            case 's':
                if (ib_user.deposit(money) == 0)
                {
                    cout << "Bank balance not enough" << endl;
                    continue;
                }
                break;
            case 'T': // 从互联网金融转入银行帐户
            case 't':
                if (ib_user.withdraw(money) == 0)
                {
                    cout << "Internet bank balance not enough" << endl;
                    continue;
                }
                break;
            case 'D': // 直接向银行帐户存款
            case 'd':
                ib_user.CBankCustomer::deposit(money);
                break;
            case 'W': // 直接从银行帐户取款
            case 'w':
                if (ib_user.CBankCustomer::withdraw(money) == 0)
                {
                    cout << "Bank balance not enough" << endl;
                    continue;
                }
                break;
            default:
                cout << "Illegal input" << endl;
                continue;
            }
            ib_user.setInterest(interest);
            ib_user.calculateProfit();
            // 输出用户名,id
            // 输出银行余额
            // 输出互联网金融账户余额
            ib_user.print();
        }
    }
}

