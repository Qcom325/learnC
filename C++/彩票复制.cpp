#include<iostream>
#include<cstring>
using namespace std;
class caipiao{
	int group1[6];
	int num;
	int ** groupn;
	public:
		void print(){
			for(int i=0;i<5;i++){
				cout<<group1[i]<<" ";
			}
			cout<<group1[5]<<endl;
			for(int i=0;i<num;i++){
				for(int j=0;j<6;j++){
					if(j==5){
						cout<<groupn[i][j]<<endl;
					}else{
						cout<<groupn[i][j]<<" ";
					}
				}
			}
		}
		caipiao(int g1[],int n){
			for(int i=0;i<6;i++){
				group1[i]=g1[i];
			}
			num=n;
			groupn=NULL;
		}
		caipiao(caipiao& t){
			num=t.num;
			for(int i=0;i<6;i++){
				group1[i]=t.group1[i];
			}
			groupn=new int*[num];
			for(int i=0;i<num;i++){
				(groupn[i])=new int[6];
			}
			for(int i=0;i<6;i++){
				if(i==0)
				groupn[0][i]=t.group1[5]+1;
				else
				groupn[0][i]=t.group1[i-1]+1;
			}
			for(int i=1;i<num;i++){
				for(int j=0;j<6;j++){
					if(j==0)
					groupn[i][j]=groupn[i-1][5]+1;
					else
					groupn[i][j]=groupn[i-1][j-1]+1;
				}
			}
		}
		~caipiao(){
			if(groupn){
			for(int i=0;i<num;i++){
			
				delete[] groupn[i];
			}
			delete[] groupn;
		    }
		}
};
int main(){
	int T;
	cin>>T;
	while(T--){
		int s[6];
		int num;
		for(int i=0;i<6;i++){
			cin>>s[i];
		}
		cin>>num;
		caipiao temp1(s,num);
		caipiao temp2(temp1);
		temp2.print();
	}
	return 0;
}
