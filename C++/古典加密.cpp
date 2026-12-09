#include<iostream>
#include<string>
using namespace std;
int main(){
	int T;
	cin>>T;
	while(T--){
		string a;
		cin>>a;
		for(char s: a){
			if(isalpha(s)){
				if(isupper(s)){
					s=(s-'A'+4)%26+'A';
				}else{
					s=(s-'a'+4)%26+'a';
				}
			} 
		}
		cout<<a;
	}
} 
