#include<iostream>
using namespace std;
class rec{
	int m,n;
	int** r;
	public:
		rec(int mv,int nv,int a[]):m(mv),n(nv){
			r=new int*[m];
			int g=0;
			for(int i=0;i<m;i++){
				r[i]=new int[n];
			}
			for(int i=0;i<m;i++){
				for(int j=0;j<n;j++){
					r[i][j]=a[g++];
				}
			}
		}
		rec(rec& t){
			r=new int*[t.n];
			for(int i=0;i<t.n;i++){
				r[i]=new int[t.m];
			}
			int temp[1000];
			int temp1=0;
			for(int i=0;i<t.n;i++){
				for(int j=t.m-1;j>=0;j--){
					temp[temp1++]=t.r[j][i];
				}
			}
			temp1=0;
			for(int i=0;i<t.n;i++){
				for(int j=0;j<t.m;j++){
					r[i][j]=temp[temp1++];
				}
			}
			n=t.m;
			m=t.n;
		}
		void print(){
			for(int i=0;i<m;i++){
				for(int j=0;j<n;j++){
					if(j==n-1){
						cout<<r[i][j]<<endl;
					}else{
						cout<<r[i][j]<<" ";
					}
				}
			}
		}
		~rec(){
			for(int i=0;i<m;i++){
				delete[] r[i];
			}
			delete[] r;
		}
};
int main(){
	int T;
	cin>>T;
	while(T--){
		int m,n;
		cin>>m>>n;
		int* temp=new int[m*n];
		for(int i=0;i<n*m;i++){
			cin>>temp[i];
		}
		cout<<"before:\n";
		rec r1(m,n,temp);
		r1.print();
		cout<<"after:"<<endl;
		rec r2(r1);
		r2.print(); 
		cout<<endl;
	}
	return 0; 
} 
