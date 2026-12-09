#include<iostream>
#include<cstring>
using namespace std;
class CGame{
	char** a;
	int n;
	public:
		static int counter;
		CGame(int N){
			n=N;
			a=new char*[N+1];
			for(int i=0;i<N+1;i++){
				a[i]=new char[N+1];
			}
		    for(int i=1;i<N+1;i++){
			    for(int j=1;j<N+1;j++){
				    cin>>a[i][j];
			    }
		    }
		}
		void cai(int c){
			int caicuo=0,right=0;
			int flag=0;
			int x1,y1,x2,y2;
			while(c--){
				cin>>x1>>y1>>x2>>y2;
				if(!pipei(x1,y1,x2,y2)){
					caicuo++;
				}else{
					right+=2;
				}
			}
			if(caicuo>3){
				if(flag==0)
				flag=1;
			}
			if(right>=n*n){
			   if(flag==0)
			   flag=2;
			}
			if(flag==1){
				cout<<"Game Over"<<endl;
			}
			else if(flag==2){
				counter++;
				cout<<"Congratulations"<<endl;
			}
		} 
		bool pipei(int x1,int y1,int x2,int y2){
			if(a[x1][y1]==a[x2][y2]&&a[x1][y1]!='*'&&a[x2][y2]!='*'&&(!(x1==x2&&y1==y2))){
				a[x1][y1]='*';
				a[x2][y2]='*';
				return true;
			}else{
				return false;
			}
		}
		static void countern(){
			cout<<counter<<endl;
		}
		~CGame(){
			if(a){
			for(int i=0;i<n+1;i++){
				delete[] a[i];
			}
			delete[] a;
			}
		}
};
int CGame::counter=0;
int main(){
	int T;
	cin>>T;
	while(T--){
		int N;
		cin>>N;
		CGame t(N);
		int c;
		cin>>c;
		t.cai(c);
	} 
	CGame::countern();
	return 0;
}
