#include<iostream>
#include<string>
using namespace std;
class CRect; 
class CPoint{
	friend bool peng(CRect a,CRect b);
	int x,y;
	public:
		CPoint(){
			x=0,y=0; 
		} 
		CPoint(int xv,int yv){
			x=xv;y=yv;
		}
		CPoint(CPoint& t){
			x=t.x;
			y=t.y;
		}
		~CPoint(){
		}
}; 
class CRect{
	CPoint a,b;
	friend bool peng(CRect a,CRect b);
	public:
		CRect(CPoint av,CPoint bv){
			a=av;
			b=bv;
		}
		~CRect(){
		} 
};
bool peng(CRect t1,CRect t2){
	int xMin1 = min(t1.a.x,t1.b.x);
    int xMax1 = max(t1.a.x,t1.b.x);
    int yMin1 = min(t1.a.y,t1.b.y);
    int yMax1 = max(t1.a.y,t1.b.y);
    int xMin2 = min(t2.a.x,t2.b.x);
    int xMax2 = max(t2.a.x,t2.b.x);
    int yMin2 = min(t2.a.y,t2.b.y);
    int yMax2 = max(t2.a.y,t2.b.y);
    if (xMax1 >= xMin2 && xMin1 <= xMax2 &&
        yMax1 >= yMin2 && yMin1 <= yMax2) {
            return true;
        }
    else
    return false;
}
int main(){
	int t;
	cin>>t;
	while(t--){
	
	int x1,x2,y1,y2;
	int xx1,xx2,yy1,yy2;
	cin>>x1>>y1>>x2>>y2;
	cin>>xx1>>yy1>>xx2>>yy2;
	CPoint t1(x1,y1);
	CPoint t2(x2,y2);
	CPoint t3(xx1,yy1);
	CPoint t4(xx2,yy2);
	CRect a(t1,t2);
	CRect b(t3,t4);
	if(peng(a,b)){
		cout<<"overlapped"<<endl;
	}else{
		cout<<"not overlapped"<<endl;
	}
}
	return 0;
}
