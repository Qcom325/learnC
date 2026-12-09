#include<iostream>
#include<cmath> 
using namespace std;
class four{
	int v;
	public:
		four(int vv=0){
			v=vv;
		}
		~four(){
		}
		four(four& t){
			v=t.v;
		}
		four operator +(int vv){
			four temp;
			temp.v=v+vv;
			int value=temp.v;
			int wei=1;
			while(value=value/10){
				wei++;
			}
			
			for(int i=1;i<=wei;i++){
				if(i==1){
					if((temp.v%(int)(pow(10,i)))>=4){
						temp.v-=4;
						temp.v+=10;
					
		            }
				}else{
					if(temp.v%(int)(pow(10,i))-temp.v%(int)(pow(10,i-1))>=4*(pow(10,i-1))){
						temp.v-=4*(pow(10,i-1));
						temp.v+=pow(10,i); 
					
					}
				}
			}
			return temp;
		} 
		void print(){
			cout<<v<<endl;
		}
}; 
int main(){
	int T;
	cin>>T;
	int num;
	four f1(0); 
	while(T--){
		cin>>num;
		f1=f1+num;
	}
	f1.print();
	return 0;
}
