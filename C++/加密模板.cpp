#include<iostream>
#include<cstring>
#include<string>
using namespace std;
template<typename T>
T Max(T t[],int l){
	T max=t[0];
	for(int i=1;i<l;i++){
		if(max<t[i])
		max=t[i];
	}
	return max;
}

template<typename T>
class Cryption {

T ptxt[100];//明文

T ctxt[100];//密文

T key;//密钥

int len;//长度

public:

Cryption(T tk, T tt[], int tl); //参数依次对应密钥、明文、长度

void Encrypt(); //加密

void Print() //打印，无需改造

{int i;

for (i=0; i<len-1; i++)

cout<<ctxt[i]<<" ";

cout<<ctxt[i]<<endl;

}

};
template<typename T>
Cryption<T>::Cryption(T tk, T tt[], int tl){
	key=tk;
	memset(ptxt,0,100);
	for(int i=0;i<tl;i++){
		ptxt[i]=tt[i];
	}
	len=tl;
}
template<typename T>
void Cryption<T>::Encrypt(){
	T max=Max(ptxt,len);
	memset(ctxt,0,100);
	for(int i=0;i<len;i++){
		ctxt[i]=max-ptxt[i]+key;
    }
}


int main()

{int i;

int length; //长度

int ik, itxt[100];

double dk, dtxt[100];

char ck, ctxt[100];

//整数加密

cin>>ik>>length;

for (i=0; i<length; i++)

cin>>itxt[i];

Cryption<int> ic(ik, itxt, length);

ic.Encrypt();

ic.Print();

//浮点数加密

cin>>dk>>length;

for (i=0; i<length; i++)

cin>>dtxt[i];

Cryption<double> dc(dk, dtxt, length);

dc.Encrypt();

dc.Print();

//字符加密

cin>>ck>>length;

for (i=0; i<length; i++)

cin>>ctxt[i];

Cryption<char> cc(ck, ctxt, length);

cc.Encrypt();

cc.Print();

return 0;

}
