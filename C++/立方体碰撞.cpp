#include<iostream>
using namespace std;
class CCube;
class CPoint{
	friend CCube;
	int x,y,z;
	public:
		CPoint(){
			x=0,y=0,z=0; 
		} 
		CPoint(int xv,int yv,int zv){
			x=xv;y=yv;z=zv;
		}
		CPoint(CPoint& t){
			x=t.x;
			y=t.y;
			z=t.z;
		}
		~CPoint(){
		}
		void set(int xv,int yv,int zv){
			x=xv;y=yv;z=zv;
		}
};
class CCube{
	CPoint* point;
	public:
		CCube(CPoint a,CPoint b){
			point=new CPoint[2];
			point[0]=a;
			point[1]=b;
		}
		int collide(CCube& r){
        // 分别获取两个立方体在x、y、z轴方向上的最小和最大坐标值
        double xMin1 = min(point[0].x, point[1].x);
        double xMax1 = max(point[0].x, point[1].x);
        double yMin1 = min(point[0].y, point[1].y);
        double yMax1 = max(point[0].y, point[1].y);
        double zMin1 =min(point[0].z, point[1].z);
        double zMax1 =max(point[0].z, point[1].z);

        double xMin2 =min(r.point[0].x, r.point[1].x);
        double xMax2 =max(r.point[0].x, r.point[1].x);
        double yMin2 =min(r.point[0].y, r.point[1].y);
        double yMax2 =max(r.point[0].y, r.point[1].y);
        double zMin2 =min(r.point[0].z, r.point[1].z);
        double zMax2 =max(r.point[0].z, r.point[1].z);

        // 判断在三个轴方向上是否都有重叠部分
        if (xMax1 >= xMin2 && xMin1 <= xMax2 &&
            yMax1 >= yMin2 && yMin1 <= yMax2 &&
            zMax1 >= zMin2 && zMin1 <= zMax2) {
            return 1;
        }
        return 0;
    }
			
		~CCube(){
			delete[] point;
		}
};
int main(){
	int T;
	cin>>T;
	while(T--){
		int x1,x2,y1,y2,z1,z2;
		cin>>x1>>y1>>z1>>x2>>y2>>z2; 
		CPoint a(x1,y1,y2);
		CPoint b(x2,y2,z2);
		CCube c1(a,b);
		cin>>x1>>y1>>z1>>x2>>y2>>z2; 
		a.set(x1,y1,z1);
		b.set(x2,y2,z2);
		CCube c2(a,b);
		if(c1.collide(c2)){
			cout<<"collide"<<endl;
		}else{
			cout<<"have distance"<<endl;
		}
	}
	return 0;
}
