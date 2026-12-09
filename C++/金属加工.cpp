#include<iostream>
#include<cstring>
using namespace std;
class iron{
	int strengh,v,weigh;
	public:
		iron(int s=0,int vv=0,int w=0){
			strengh=s;
			v=vv;
			weigh=w;
		}
		~iron(){
		} 
		friend iron operator +(iron& t1,iron& t2);
		friend iron operator *(iron& t,int num);
		iron& operator++(){
			strengh++;
			v=v+v/10;
			weigh=weigh+weigh/10;
			return *this;
		}
		iron operator--(int){
			iron temp=*this;
			strengh--;
			v=v-v/10;
			weigh=weigh-weigh/10;
			return temp;
		}
		void print(){
			cout<<"硬度"<<strengh<<"--重量"<<weigh<<"--体积"<<v<<endl;
		}
}; 
iron operator +(iron& t1,iron& t2){
	iron temp;
	temp.v=t1.v+t2.v;
	temp.strengh=t1.strengh+t2.strengh;
	temp.weigh=t1.weigh+t2.weigh;
	return temp;	
} 
iron operator *(iron& t,int num){
	iron temp;
	temp=t;
	temp.v=t.v*num;
	return temp;
}
int main(){
	int s1,w1,v1;
	int s2,w2,v2;
	cin>>s1>>w1>>v1;
	cin>>s2>>w2>>v2;
	iron t1(s1,v1,w1);
	iron t2(s2,v2,w2);
	iron t3=t1+t2;
	t3.print();
	int n;
	cin>>n;
	iron t4=t1*n;
	t4.print();
	++t1;
	t1.print();
	t2--;
	t2.print();
	
	return 0;
}
