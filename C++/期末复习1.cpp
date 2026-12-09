#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class juzheng;
class CVector{
	friend void mutiple(CVector& a,juzheng& b);
	int* data;
	int n;
	static int sum;
	public:
	CVector(){
		n=5;
		data=new int[5];
		for(int i=0;i<5;i++){
			data[i]=i;
		}
	} 
	CVector(int nn,int a[]){
		n=nn;
		data=new int[n];
		for(int i=0;i<n;i++){
			data[i]=a[i];
			sum+=a[i]; 
		}
	}
	~CVector(){
		if(data)
		delete[] data;
	}
	void print(){
		for(int i=0;i<n;i++){
			cout<<data[i];
			if(i<n-1)
			cout<<" ";
			else
			cout<<endl;
		}
	}
	CVector(const CVector& t){
		n=t.n;
		data=new int[n];
		for(int i=0;i<n;i++){
			data[i]=t.data[i];
			sum+=data[i];
		}
	}
	static int getsum(){
		return sum;
	}
	static void setz(){
		sum=0;
	}
	friend CVector add(CVector& a,CVector& b);
	float Average(){
        float s=0;
        for(int i=0;i<n;i++){
        	s+=data[i];
		}
		return s/n;
    }
};
class CStudent{
	string name;
	CVector score;
	public:
		CStudent(string name1,int n1,int a1[]):score(n1,a1){
			name=name1;
		}
		~CStudent(){}
		void p(){
			cout<<name<<" ";
			score.print();
			cout<<fixed<<setprecision(2)<<score.Average()<<endl;
		}
		
};
CVector add(CVector& a,CVector& b){
	int* result=new int[a.n];
	for(int i=0;i<a.n;i++){
		result[i]=a.data[i]+b.data[i];
	}
	CVector end(a.n,result);
	return end;
}
class juzheng{
	int m;
	int** j;
	public:
		juzheng(int mm,int** jj){
			m=mm;
			j=new int*[m];
			for(int i=0;i<m;i++){
				j[i]=new int[m];
			}
			for(int i=0;i<m;i++){
				for(int o=0;o<m;o++){
					j[i][o]=jj[i][o];
				}
			}
		}
		~juzheng(){
			for(int i=0;i<m;i++){
				if(j[i])
				delete[] j[i];
			}
			if(j)
			delete[] j;
		}
		friend void mutiple(CVector& a,juzheng& b);
};
void mutiple(CVector& a,juzheng& b){
	if(a.n!=b.m){
		cout<<"error"<<endl;
		return;
	}
	int* result=new int[a.n];
	for(int i=0;i<a.n;i++){
		result[i]=0;
	}
	for(int i=0;i<a.n;i++){
		for(int p=0;p<a.n;p++){
			result[i]+=b.j[i][p]*a.data[p];
		}
	}
	CVector temp(a.n,result);
	temp.print();
	delete[] result;
}
int CVector::sum=0;
int main(){
	int T;
	cin>>T;
	while(T--){
		int m;
		cin>>m;
		int** j=new int*[m];
		for(int i=0;i<m;i++){
			j[i]=new int[m];
		}
		for(int o=0;o<m;o++){
			for(int p=0;p<m;p++){
				cin>>j[o][p];
			}
		}
		juzheng a(m,j);
		int n;
		cin>>n;
		int* v=new int[n];
		for(int i=0;i<n;i++){
			cin>>v[i];
		}
		CVector b(n,v);
		mutiple(b,a);
		for(int i=0;i<m;i++){
			if(j[i])
			delete[] j[i];
		}
		if(j)
		delete[] j;
		if(v)
		delete[] v;
	}
	return 0;
}
