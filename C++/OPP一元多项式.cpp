#include<iostream>
using namespace std;
class Pa{
	int** p;
	int n;
	public:
		Pa(int ** pp=NULL,int nn=0){
			n=nn;
			if(pp){
				p=new int*[n];
				for(int i=0;i<n;i++){
					p[i]=new int[2];
				}
			}
			for(int i=0;i<n;i++){
				for(int j=0;j<2;j++){
					p[i][j]=pp[i][j];
				}
			}
		}
		~Pa(){
			if(p){
				for(int i=0;i<n;i++){
					delete[] p[i];
				}
				delete[] p; 
			}
		}
		Pa(Pa& t){
			n=t.n;
			if(t.p){
				p=new int*[n];
				for(int i=0;i<n;i++){
					p[i]=new int[2];
				}
			}
			for(int i=0;i<n;i++){
				for(int j=0;j<2;j++){
					p[i][j]=t.p[i][j];
				}
			}
		}
		void operator =(const Pa& t){
			n=t.n;
			if(t.p){
				p=new int*[n];
				for(int i=0;i<n;i++){
					p[i]=new int[2];
				}
			}
			for(int i=0;i<n;i++){
				for(int j=0;j<2;j++){
					p[i][j]=t.p[i][j];
				}
			}
		} 
		friend ostream& operator<<(ostream& oo,const Pa& t);
		Pa operator +(const Pa& t){
			int** temp=new int*[t.n+n];
			for(int i=0;i<t.n+n;i++){
				temp[i]=new int [2];
			}
			int zon=0,zh=0,nage=0;
		
			while(zh<n&&nage<t.n){
				
				if(p[zh][1]<t.p[nage][1]){
					temp[zon][1]=p[zh][1];
					temp[zon][0]=p[zh][0];
					zon++;
					zh++; 
				}else if(p[zh][1]>t.p[nage][1]){
					temp[zon][1]=t.p[nage][1];
					temp[zon][0]=t.p[nage][0];
					zon++;
					nage++; 
				}else{
					temp[zon][1]=t.p[nage][1];
					temp[zon][0]=t.p[nage][0]+p[zh][0];
					zon++;
					nage++;
					zh++;
				}
			}
			while(nage<t.n){
				temp[zon][1]=t.p[nage][1];
				temp[zon][0]=t.p[nage][0];
				zon++;
				nage++;
			}
			while(zh<n){
				temp[zon][1]=p[zh][1];
				temp[zon][0]=p[zh][0];
				zon++;
				zh++;
			}
			Pa result(temp,zon);
			for(int i=0;i<t.n+n;i++){
				delete[] temp[i];
			}
			delete[] temp;
			return result;
		}
		Pa operator -(const Pa& t){
			int** temp=new int*[t.n+n];
			for(int i=0;i<t.n+n;i++){
				temp[i]=new int [2];
			}
			int zon=0,zh=0,nage=0;
			while(zh<n&&nage<t.n){
				if(p[zh][1]<t.p[nage][1]){
					temp[zon][1]=p[zh][1];
					temp[zon][0]=p[zh][0];
					zon++;
					zh++; 
				}else if(p[zh][1]>t.p[nage][1]){
					temp[zon][1]=t.p[nage][1];
					temp[zon][0]=-t.p[nage][0];
					zon++;
					nage++; 
				}else{
					temp[zon][1]=t.p[nage][1];
					temp[zon][0]=p[zh][0]-t.p[nage][0];
					zon++;
					nage++;
					zh++;
				}
			}
			while(nage<t.n){
				temp[zon][1]=t.p[nage][1];
				temp[zon][0]=(-t.p[nage][0]);
				zon++;
				nage++;
			}
			while(zh<n){
				temp[zon][1]=p[zh][1];
				temp[zon][0]=p[zh][0];
				zon++;
				zh++;
			}
			Pa result(temp,zon);
			for(int i=0;i<t.n+n;i++){
				delete[] temp[i];
			}
			delete[] temp;
			return result;
		}
		Pa operator *(const Pa& t){
			int*** temp=new int**[n];
			for(int i=0;i<n;i++){
				temp[i]=new int*[t.n];
			}
			for(int i=0;i<n;i++){
				for(int j=0;j<t.n;j++){
					temp[i][j]=new int[2];
				}
			}
			for(int i=0;i<n;i++){
				for(int j=0;j<t.n;j++){
					temp[i][j][0]=p[i][0]*t.p[j][0];
					temp[i][j][1]=p[i][1]+t.p[j][1];		
				}
			}
			Pa t1(temp[0],t.n);
			for(int i=1;i<n;i++){
				t1=t1+Pa(temp[i],t.n);
			}
			for(int i=0;i<n;i++){
				for(int j=0;j<t.n;j++){
					delete[] temp[i][j];
				}
			}
			for(int i=0;i<n;i++){
				delete[] temp[i];
			}
			delete[] temp;
			return t1;
		}
};
ostream& operator<<(ostream& oo,const Pa& t){
	int flag=0;
	for(int i=0;i<t.n;i++){
		if(t.p[i][0]==0){
			if(t.n==1){
				oo<<0;
			}
			continue;
		}
		if(flag>0){
			if(t.p[i][0]>0){
				oo<<"+";
			}
		}
		if(t.p[i][1]==0){
			flag=1;
			oo<<t.p[i][0];
		}else if(t.p[i][0]==1){
			flag=1;
			oo<<"x";
		}else if(t.p[i][0]==-1){
			flag=1;
			oo<<"-x";
		}else{
			flag=1;
			oo<<t.p[i][0]<<"x";
		}
		if(t.p[i][1]==1||t.p[i][1]==0){
			continue;
		}else{
			oo<<"^"<<t.p[i][1];
		}
	}
	return oo;
}
int main(){
	int T;
	cin>>T;
	while(T--){
		int n1,n2;
		cin>>n1;
		int** t1=new int*[n1];
		for(int i=0;i<n1;i++){
			t1[i]=new int[2];
		} 
		for(int i=0;i<n1;i++){
			cin>>t1[i][0]>>t1[i][1];
		}
		cin>>n2;
		int** t2=new int*[n2];
		for(int i=0;i<n2;i++){
			t2[i]=new int[2];
		} 
		for(int i=0;i<n2;i++){
			cin>>t2[i][0]>>t2[i][1];
		}
		
		Pa p1(t1,n1);
		Pa p2(t2,n2);
		cout<<p1+p2<<endl;
		cout<<p1-p2<<endl;
		cout<<p1*p2<<endl;
		for(int i=0;i<n1;i++){
			delete[] t1[i];
		} 
		delete[] t1;
		for(int i=0;i<n2;i++){
			delete[] t2[i];
		}
		delete[] t2;
	}
	return 0;
}
