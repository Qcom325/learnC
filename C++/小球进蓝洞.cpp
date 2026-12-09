#include<iostream>
using namespace std;
class cpoint{
	protected:
		int x,y,dir;
	public:
		cpoint(int xv,int yv,int direction){
			x=xv;y=yv;
			dir=direction;
		} 
		~cpoint(){
		} 
};
class chole:public cpoint{
	public:
		chole(int xv,int yv,int direction):cpoint(xv,yv,direction){
		}
		~chole(){
		}
};
class ctri:public cpoint{
	friend void operator *=(cball& ball,ctri& tri);
	public:
		ctri(int xv,int yv,int direction):cpoint(xv,yv,direction){
		}
		~ctri(){
		}
};
class cball:public cpoint{
	friend void operator *=(cball& ball,ctri& tri);
	public:
		cball(int xv,int yv,int direction):cpoint(xv,yv,direction){
		}
		~cball(){
		}
};
void operator *=(cball& ball,ctri& tri){
	if((tri.dir==0&&ball.dir==3)||(tri.dir==1&&ball.dir==2)){
		ball.dir=1;
	}else if((tri.dir==2&&ball.dir==2)||(tri.dir==3&&ball.dir==0)){
		ball.dir=3;
	}else{
		switch(ball.dir){
			case 0:{
				ball.dir=2;
				break;
			}
			case 1:{
			    ball.dir=3;
				break;
			}
			case 2:{
				ball.dir=0;
				break;
			}
			case 3:{
				ball.dir=1;
				break;
			}
		}
	}
}
class cgame{
	int n,m;
	chole red,blue;
	cball ball;
	public:
		cgame(int nn,int mm,chole r,chole b,)
}; 
