#include<iostream>
#include<cstring>
using namespace std;
class box{
	string num;
	int l,w,h;
	public:
		box(string n="0",int ll=0,int ww=0,int hh=0){
			num=n;l=ll;w=ww;h=hh;
		}
		void set(string n="0",int ll=0,int ww=0,int hh=0){
			num=n;l=ll;w=ww;h=hh;
		}
		~box(){
		}
		int operator-(box& t){
			int yichu=0;
//			int templ=l;
//			int tempw=w;
//			int temph=h;
//			for(int i=0;i<3;i++){
				if(t.l<=l&&t.w<=w){
				    int gao1=min(h,t.h);
				    if(yichu<t.w*t.l*gao1)
				    yichu=t.w*t.l*gao1;
//				    cout<<"1  "<<yichu<<endl;
			    }
//			    int max2=max(l,h);
//			    int min2=min(l,h);
//			    if(t.l<=max2&&t.w<=min2){
//				    int gao2=min(t.h,w);
//				    if(yichu<t.w*t.l*gao2)
//				    yichu=t.w*t.l*gao2;
//				    cout<<"2  "<<yichu<<endl;
//			    }
//			    int max3=max(h,w);
//		       	int min3=min(h,w);
//			    if(t.l<=max3&&t.w<=min3){
//				    int gao3=min(t.h,l);
//				    if(yichu<t.w*t.l*gao3)
//			      	yichu=t.w*t.l*gao3;
//			     	cout<<"3  "<<yichu<<endl;
//			    }
//			    //长，高 
//			    if(i==0){
//			    	l=max(templ,temph);
//					w=min(templ,temph);
//					h=tempw; 
//				}
//				//宽、高 
//				if(i==1){
//					l=max(tempw,temph);
//					w=min(tempw,temph);
//					h=templ;
//				}
//			}
			return yichu;
		}
		string getnum(){
			return num;
		}
};
int main(){
	int n;
	string num;
	int l,w,h;
	cin>>n;
	box* b=new box[n];
	for(int i=0;i<n;i++){
		cin>>num>>l>>w>>h;
		b[i].set(num,l,w,h);
	} 
	string num1,num2;
	int yichu=0;
	int t=0;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			t=b[i]-b[j];
//			cout<<"i="<<i<<" j="<<j<<" t="<<t<<endl;
			if(j!=i&&t>yichu){
//				cout<<"i="<<i<<" j="<<j<<" t="<<t<<endl;
				yichu=t;
				num1=b[i].getnum();
				num2=b[j].getnum();
			}
		}
	}
	cout<<num2<<"盒子放入"<<num1<<"盒子溢出的水最多，为"<<yichu<<"。"endl;
	return 0;
} 
