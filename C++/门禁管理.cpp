#include<iostream>
using namespace std;
template<typename T>
int Validate(T key){
	int temp=key*100;
	if(temp/7*7==temp)
	return 1;
	else
	return 0;
}
int Validate(string key){
	char begin=key[0];
	int sum=1;
	for(int i=1;i<key.size();i++){
		if(key[i]==begin)
		sum++;
	} 
	if(sum%2==0)
	return 0;
	else
	return 1;
}
template<class T>
class card{
	int id;
	T key;
	public:
		card(int i,T k){
			id=i;key=k;
		}
		~card(){
		}
		void check(){
			cout<<"Card "<<id<<" ";
			if(Validate(key)){
				cout<<"valid"<<endl;
			}else{
				cout<<"invalid"<<endl;
			}
		}
};
int main(){
	int T;
	cin>>T;
	char type;
	int id;
	while(T--){
		cin>>type>>id;
		if(type=='S'){
			int key;
			cin>>key;
			card<int> t(id,key);
			t.check();
		}else if(type=='N'){
			float key;
			cin>>key;
			card<float> t(id,key);
			t.check();
		}else if(type=='M'){
			string key;
			cin>>key;
			card<string> t(id,key);
			t.check(); 
		}
	}
	return 0;
}
