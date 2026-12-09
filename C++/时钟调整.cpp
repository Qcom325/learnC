#include<iostream>
#include<iomanip>
using namespace std;
class Clock{
	int hour,minute,second;
	public:
		Clock(int h,int m,int s){
			hour=h;minute=m;second=s;
		}
		~Clock(){
		}
		Clock operator++(){
			second++;
			if(second>=60){
				second=0;
				minute++;
				if(minute>=60){
					minute=0;
					hour++;
					if(hour>=12){
						hour=0;
					}
				}
			}
			return *this;
		} 
		Clock operator--(int){
			Clock temp(hour,minute,second);
			second--;
			if(second<0){
				second=59;
				minute--;
				if(minute<0){
					minute=59;
					hour--;
					if(hour<0){
						hour=11;
					}
				}
			}
			return temp;
		} 
		void print(){
			cout<<hour<<":"<<minute<<":"<<second<<endl;
		} 
};
int main(){
	int h,m,s;
	cin>>h>>m>>s;
	Clock t(h,m,s);
	int T,v;
	cin>>T;
	while(T--){
		cin>>v;
		if(v>0){
			while(v--){
				++t;
			}
		}else{
			while(v++){
				t--;
			}
		}
		t.print();
	}
	
	return 0;
} 
