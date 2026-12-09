#include<iostream>
using namespace std;
class ju{
	int** j;
	int hang,lie;
	public:
		ju(){
		}
		ju(int** a,int h,int l){
			j=new int*[h];
			hang=h;lie=l;
			for(int i=0;i<h;i++){
				j[i]=new int[l];
			}
			for(int i=0;i<h;i++){
				for(int p=0;p<l;p++){
					j[i][p]=a[i][p];
				}
			}
		}
		ju(const ju& t){
			cout<<"2"<<endl;
			hang=t.hang;
			lie=t.lie;
			j=new int*[t.hang];
			for(int i=0;i<t.hang;i++){
				j[i]=new int[t.lie];
			}
			for(int i=0;i<t.hang;i++){
				for(int p=0;p<t.lie;p++){
					j[i][p]=t.j[i][p];
				}
			}
		} 
		~ju(){
			for(int i=0;i<hang;i++){
				if(j[i])
				delete[] j[i];
			}
			if(j)
			delete[] j;
		}
		ju operator +(ju& t){
			int** a=new int*[t.hang];
			for(int i=0;i<t.hang;i++){
				a[i]=new int[t.lie];
			}
			for(int i=0;i<hang;i++){
				for(int p=0;p<lie;p++){
					a[i][p]=t.j[i][p]+j[i][p];
				}
			}
			ju temp(a,hang,lie);
		
			for(int i=0;i<hang;i++){
				delete[] a[i];
			}
			delete[] a;
			return temp;
		}
		ju operator -(ju& t){
			
			int** a=new int*[t.hang];
			for(int i=0;i<t.hang;i++){
				a[i]=new int[t.lie];
			}
			for(int i=0;i<hang;i++){
				for(int p=0;p<lie;p++){
					a[i][p]=j[i][p]-t.j[i][p];
				}
			}
			ju temp(a,hang,lie);
			for(int i=0;i<hang;i++){
				delete[] a[i];
			}
			delete[] a;
			return temp;
		}
		void print(){
			for(int i=0;i<hang;i++){
				for(int p=0;p<lie;p++){
					cout<<j[i][p]<<" ";
				}
				cout<<endl;
			}
		}
};
int main(){
	int T;
	cin>>T;
	while(T--){
		int hang,lie;
		cin>>hang>>lie;
		int** a=new int*[hang];
		for(int i=0;i<hang;i++){
			a[i]=new int[lie];
		}
		for(int i=0;i<hang;i++){
			for(int j=0;j<lie;j++){
				cin>>a[i][j];
			} 
		}
		ju t1(a,hang,lie);
		for(int i=0;i<hang;i++){
			for(int j=0;j<lie;j++){
				cin>>a[i][j];
			} 
		}
		ju t2(a,hang,lie);
		cout<<"Add:\n";
		ju t3=t1+t2;
		t3.print();
		ju t4=t1-t2;
		cout<<"Minus:\n";
		t4.print();
		cout<<"-----------------"<<endl; 
		for(int i=0;i<hang;i++){
			if(a[i])
			delete[] a[i];
		}
		if(a)
		delete[] a;
	}
	return 0;
} 
