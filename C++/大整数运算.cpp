#include<iostream>
#include<cstring>
using namespace std;
class CBigInteger{
	string num;
	public:
		CBigInteger(string n="0"){
			num=n;
		}
		~CBigInteger(){
		} 
		friend istream& operator >>(istream& i,CBigInteger& t);
		friend ostream& operator<<(ostream& o,CBigInteger t);
		CBigInteger operator +( CBigInteger t){
			int n1[1001],n2[1001];
			int fu=0;
			memset(n1,0,1001);
			memset(n2,0,1001);
			if(num[0]=='-'&&t.num[0]=='-'){
				fu=1;
				num=num.substr(1,num.size()-1);
				t.num=t.num.substr(1,t.num.size()-1);
			}
			if(num[0]=='-'&&t.num[0]!='-'){
				num=num.substr(1,num.size()-1);
				return t-*this;
			}
			if(num[0]!='-'&&t.num[0]=='-'){
				t.num=t.num.substr(1,t.num.size()-1);
				return *this-t;
			}
			int size1=num.size(),size2=t.num.size();
			int s=max(size1,size2);
			for(int i=0;i<size1;i++){
				n1[size1-i]=num[i]-'0';
			}
			for(int i=0;i<size2;i++){
				n2[size2-i]=t.num[i]-'0';
			}
			while(n2[size2]==0&&size2>0){
				size2--;
			}
			while(n1[size1]==0&&size1>0){
				size1--;
			}
			if(size1==0){
				return t;
			}
			if(size2==0){
				return *this;
			}
			for(int i=1;i<=s;i++){
				n1[i]+=n2[i];
				n1[i+1]+=n1[i]/10;
				n1[i]=n1[i]%10;
				if(n1[s+1]>0)
				s++;
			}
			string temp;
			temp.resize(s+1);
			for(int i=1;i<=s;i++){
				temp[s-i]=n1[i]+'0';
			}
			if(fu){
				temp="-"+temp;
			}
			CBigInteger tt(temp);
			return tt; 
		}
		CBigInteger operator -( CBigInteger& t){
			if(this->num==t.num){
				return 	CBigInteger("0");
			}
			int fu=0;
			int n1[1001],n2[1001];
			memset(n1,0,1001);
			memset(n2,0,1001);
			if(num[0]=='-'&&t.num[0]=='-'){
				t.num=t.num.substr(1,t.num.size()-1);
				num=num.substr(1,num.size()-1);
				return t-(*this); 
			}
			if(num[0]=='-'&&t.num[0]!='-'){
				num=num.substr(1,num.size()-1);
				CBigInteger t1;
				t1=t+(*this);
				t1.num="-"+t1.num;
				return t1;
			}
			if(num[0]!='-'&&t.num[0]=='-'){
				t.num=t.num.substr(1,t.num.size()-1);
				return t+(*this);
			}
			int size1=num.size(),size2=t.num.size();
			int s=max(size1,size2);
			for(int i=0;i<size1;i++){
				n1[size1-i]=num[i]-'0';
			}
			for(int i=0;i<size2;i++){
				n2[size2-i]=t.num[i]-'0';
			}
			while(n2[size2]==0&&size2>0){
				size2--;
			}
			while(n1[size1]==0&&size1>0){
				size1--;
			}
			if(size1==0){
				return t;
			}
			if(size2==0){
				return *this;
			}
			for(int i=1;i<=s;i++){
				n1[i]-=n2[i];
			}
			if(n1[s]<0){
				fu=1;
				for(int i=1;i<=s;i++){
					n1[i]=-n1[i];
				} 
			}
			for(int i=1;i<=s;i++){
				if(n1[i]<0){
					n1[i]+=10;
					n1[i+1]-=1;
				}
			}
			while(s>1&&n1[s]==0)
			s--;
			string temp;
			temp.resize(s+1);
			for(int i=1;i<=s;i++){
				temp[s-i]=(n1[i]+'0');
			}
			if(fu){
				temp="-"+temp;
			}
			CBigInteger tt(temp);
			return tt; 
		}
		CBigInteger operator *( CBigInteger& t){
			
			int fu=0;
			if(num[0]=='-'&&t.num[0]!='-'){
			fu=1;	
			num=num.substr(1,num.size()-1);
			}
			if(num[0]!='-'&&t.num[0]=='-'){
				fu=1;
				t.num=t.num.substr(1,t.num.size()-1);
			}
			if(num[0]=='-'&&t.num[0]=='-'){
				t.num=t.num.substr(1,t.num.size()-1);
				num=num.substr(1,num.size()-1);
			}
			int n1[1001],n2[1001],n3[2002];
			memset(n1,0,1001);
			memset(n2,0,1001);
			memset(n3,0,2002);
			int size1=num.size(),size2=t.num.size();
			int s=size1+size2;
			for(int i=0;i<size1;i++){
				n1[size1-i]=num[i]-'0';
			}
			for(int i=0;i<size2;i++){
				n2[size2-i]=t.num[i]-'0';
			}
			while(n2[size2]==0&&size2>0){
				size2--;
			}
			while(n1[size1]==0&&size1>0){
				size1--;
			}
			if(size1==0||size2==0){
				return CBigInteger("0");
			}
			for(int i=1;i<=size1;i++){
				for(int j=1;j<=size2;j++){
					n3[i+j-1]+=(n1[i]*n2[j]);		
				}
			}
			for(int i=1;i<=s;i++){
				if(n3[i]>=10){
					n3[i+1]+=(n3[i]/10);
					n3[i]=n3[i]%10;
				}
				if(n3[s+1]>0)
				s++;
			}
			while(s>1&&n3[s]==0){
				s--;
			}
		    string temp;
			temp.resize(s+1);
			for(int i=1;i<=s;i++){
				temp[s-i]=(n3[i]+'0');
			}
			
			if(fu){
				temp="-"+temp;
			}
			CBigInteger tt(temp);
			return tt; 
		}
};
istream& operator >>(istream& i,CBigInteger& t){
		i>>t.num;
		return i; 
}
ostream& operator <<(ostream& o,CBigInteger t){
	
    int i=0;
	for(i=0;i<t.num.size();i++){
		if(t.num[i]!='0'&&t.num[i]!='-')
		break;
	}
	if(i==t.num.size()){
		o<<0;
		return o;
	}
	if(t.num[0]=='-'){
		o<<"(-";
		for(int j=i;j<t.num.size();j++){
		if(t.num[j]<='9'&&t.num[j]>='0')
		o<<t.num[j];
        }
		o<<")";
		return o;
	}
	for(int j=i;j<t.num.size();j++){
		if(t.num[j]<='9'&&t.num[j]>='0')
		o<<t.num[j];
    } 
		
	return o;
}
int main()
{
    int t;
    char op;
    CBigInteger bigNum1;
    CBigInteger bigNum2;
    cin >> t;
    while (t--)
    {
        cin >> bigNum1 >> op >> bigNum2;
        cout << bigNum1 << " " << op << " " << bigNum2 << " = ";
        if (op == '+')
            cout << bigNum1 + bigNum2 << endl;
        else if (op == '-')
            cout << bigNum1 - bigNum2 << endl;
        else if (op == '*')
            cout << bigNum1 * bigNum2 << endl;
    }
    return 0;
}
