#include<iostream>
using namespace std;
int main(){
	string a;
	cin>>a;
	int i;
	int flag=1;
	if(a[0]=='x'){
		cout<<1;
	}else{
		cout<<a[0];
	}
	for(i=1;i<a.size();i++){
		if(a[i]=='^'){
			if(flag)
			flag=0;
		    cout<<" ";
		    i++; 
		    for(;a[i]!='+'&&a[i]!='-'&&a[i]!='\0';i++){
					cout<<a[i];
			}
			i--;
		    cout<<endl;
	    }  
	    else if(flag&&(a[i]=='+'||a[i]=='-')){
	    	cout<<" 0"<<endl;
	    	if(a[i]=='-')
	    	cout<<'-';
		}else if(a[i]=='x'){
			if(flag)
			flag=0;
			if(a[i-1]=='+'||a[i-1]=='-'){
				cout<<1;
			}
			if(a[i+1]!='^'){
				cout<<" 1"<<endl;
			}
			continue;
		}else if(a[i]=='+'){
			continue;
		}
		else{
			cout<<a[i];
		}
	}
	
} 
