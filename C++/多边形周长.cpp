#include<iostream>
#include<cmath>
using namespace std;
class polygon;
class node{
friend class polygon;
double x,y;     // 点的平面坐标。
node *next;
public:
node(double xx=0,double yy=0,node *link=NULL){
	x=xx;y=yy;next=link;
}
// 第一二三个参数分别用于初始化x、y、next。
};
class polygon{
node *head;
public:
polygon(){
	head=NULL;
}
 // 构建空表
polygon(double pt[][2],int n){
	head=NULL;
	node* h=head;
	for(int i=0;i<n;i++){
		if(!head){
			node* temp=new node(pt[i][0],pt[i][1],NULL);
		    head=temp;
		    h=temp;
		}else{
			node* temp=new node(pt[i][0],pt[i][1],NULL);
			h->next=temp;
			h=h->next;
		}
	}
}
/* 第一个参数pt，两列的二维数组，按多边形顶点顺序一行存放一个点，第一列存放横坐标x、第二列存放纵坐标y；
第二个参数n，顶点的个数。该构造函数依据参数数据建单链表 */
polygon(polygon & t){
//	int sum=1;
//	if(!h){
//		head=NULL;
//		sum=0;
//	}else{
//		while(h->next){
//			sum++;
//			h=h->next;
//		}
//	}
    head=NULL;
    if(t.head){
    	node* h=t.head;
        node* hh=head;
	    while(h){
		    if(!head){
			    node* temp=new node(h->x,h->y,NULL);
		        hh=temp;
		        head=temp;
		        h=h->next;
		    }else{
			    node* temp=new node(h->x,h->y,NULL);
			    hh->next=temp;
			    h=h->next;
			    hh=hh->next;
		    }
	    }
	}
}
    ~polygon(){
	    node* h=head;
	    while(h){
	    	node* temp=h;
			h=h->next;
			delete temp; 
		}
	}
    double peri(){
    	double sum=0;
    	double xnow,ynow,xnext,ynext,xfirst,yfirst;
        if(head){
	        node* h=head;
	        xfirst=h->x,yfirst=h->y;
	        while(h->next){
		        xnow=h->x,ynow=h->y;
	       	    xnext=h->next->x,ynext=h->next->y;
		        sum+=pow(pow(xnow-xnext,2)+pow(ynow-ynext,2),0.5);
		        h=h->next;
	        }
	        sum+=pow(pow(xfirst-h->x,2)+pow(yfirst-h->y,2),0.5);
        }
        return sum;
    } 
};
int main(){
    const int N = 1024;
    double pts[N][2];
    int n; 
    int i;
    cin >> n;
    for( i=0; i<n ; i++)
    cin >> pts[i][0] >> pts[i][1];
    polygon  p, q(pts,n);
    polygon r(q);
    cout << p.peri() << endl;
    cout << q.peri() << endl;
    cout << r.peri() <<endl;
    return 0;

}
 
