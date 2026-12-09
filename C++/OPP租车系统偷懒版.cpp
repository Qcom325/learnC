#include<iostream>
#include<cstring>
#include<iomanip>
#include<cmath>
using namespace std;
//?面向对象？？
int main(){
	int s;
	cin>>s;
	if(s==0){
		cout<<"0 0.00 0";
		return 0;
	}else{
		int n;
		cin>>n;
		int ren=0;
		float huo=0;
		int sum=0;
		while(n--){
			int b,day;
			cin>>b>>day;
			switch(b){
				case 1:{
					ren+=day*5;
					sum+=day*800;
					break;
				}
				case 2:{
					ren+=day*5;
					sum+=day*400;
					break;
				}
				case 3:{
					ren+=day*5;
					sum+=day*400;
					break;
				}
				case 4:{
					ren+=day*51;
					sum+=day*1300; 
					break;
				}
				case 5:{
					ren+=day*55;
					sum+=day*1500; 
					break;
				}
				case 6:{
					ren+=day*5;
					huo+=day*0.45;
					sum+=day*500; 
					break;
				}
				case 7:{
					ren+=day*5;
					huo+=day*2;
					sum+=day*450; 
					break;
				}case 8:{
					huo+=day*3;
					sum+=day*200; 
					break;
				}case 9:{
					huo+=day*25;
					sum+=day*1500; 
					break;
				}case 10:{
					huo+=day*35;
					sum+=day*2000; 
					break;
				}
			}
		}
		cout<<ren<<" "<<fixed<<setprecision(2)<<huo<<" "<<sum<<endl;
	}
} 
