#include<iostream> 
#include<string.h>
using namespace std;
void itostr(int num, char str[]);

int main()
{
    const int SIZE = 20;
    int t, num;
    char str[SIZE];

    cin>>t;
    while(t--)
    {
        cin>>num;
        itostr(num, str);
        cout<<str<<endl;
    }

    return 0;
}
void itostr(int num, char str[]){
	int wei=0,l=num;
	if(num<0){
		num=-num;
	}
	memset(str,0,20);
	char temp[100];
	while(num){
		temp[wei++]=num%10+'0';
		num=num/10;
	}
	if(l<0){
		str[0]='-';
	    for(int i=1;i<wei+1;i++){
		str[i]=temp[wei-i];
	    }
	}else if(l==0){
		str[0]='0';
	}else{
	for(int i=0;i<wei;i++){
		str[i]=temp[wei-1-i];
	}
    }
}
