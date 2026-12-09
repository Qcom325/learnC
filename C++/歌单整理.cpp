#include<iostream>
using namespace std;
class Song{
	string singer,name;
	int length;
	public:
		Song(){
			singer="0";name="0";length=0;
			cout<<"constructor"<<endl;
		}
		Song(string s,string n,int l){
			singer=s;name=n;length=l;
			cout<<"constructor"<<endl;
		}
		void set(string s,string n,int l){
			singer=s;name=n;length=l;
		}
		void print(){
			cout<<singer<<"'s song-"<<name<<" lasts for "<<length<<" minutes"<<endl;
		}
		~Song(){
			cout<<"destructor"<<endl; 
		}
		friend int Select(Song s[],int n);
};
int Select(Song s[],int n){
	int max=s[0].length;
	int maxi=0;
	for(int i=1;i<n;i++){
		if(max<s[i].length){
			max=s[i].length;
			maxi=i;
		}
	}
	return maxi;
}
int main(){
	int n;
	string singer,name;
	int l;
	cin>>n;
	Song* s=new Song[n];
	for(int i=0;i<n;i++){
		cin>>singer>>name>>l;
		s[i].set(singer,name,l);
	}
	int i=Select(s,n);
	s[i].print();
	delete[] s;
	return 0;
} 
