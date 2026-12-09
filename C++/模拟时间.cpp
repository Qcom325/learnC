#include<iostream>
#include<cstring>
#include<iomanip>
using namespace std;
class Time12;
class cyclecounter
{
	friend Time12;
protected:
	int value;
    int min_value, max_value;      // 循环区间：[min_value，maxvalue]       
public:
    cyclecounter(int v, int minval, int maxval){
    	value=v;
		min_value=minval;
		max_value=maxval;
    }
    void increment(){
    	if(value+1<max_value){
    		value++;
		}else{
			value=min_value;
		}
	}    
	void decrement(){
    	if(value-1>=min_value){
    		value--;
		}else{
			value=max_value-1;
		}
	}  
};

class Time12{
	cyclecounter hour,minute,second;
	char interval[5];
	public:
	Time12(int h, int m, int s,char* inter):hour(h,0,12),minute(m,0,60),second(s,0,60){
		strcpy(interval,inter);
	}
	void addtime(int s)              // 经过s秒
    { 
        for (int i = 0; i < s; i++)
        {
            second.increment();
            if (!second.value)
            {
                minute.increment();
                if (!minute.value)
                    hour.increment();
                if(!hour.value)
				if(strcmp(interval,"AM")==0)
				strcpy(interval,"PM");
				else
				strcpy(interval,"AM"); 
            }
        }
    }
    void minustime(int s){
    	for (int i = 0; i < s; i++)
        {
            second.decrement();
            if (second.value==second.max_value-1)
            {   minute.decrement();
                if (minute.value==minute.max_value-1)
                    hour.decrement();
                if(hour.value==11)
				if(strcmp(interval,"AM")==0){
					strcpy(interval,"PM");
				}
				else
				strcpy(interval,"AM");
            }
        }
	}
	void print(){
		cout<<interval<<" "<<setw(2)<<setfill('0')<<hour.value<<":"<<setw(2)<<setfill('0')<<minute.value<<":"<<setw(2)<<setfill('0')<<second.value<<endl;
	}
		
};
int main(){
	string a;
	char c;
	int h,m,s,T;
	while(cin>>a){
		if(a=="0")
		break;
		cin>>h>>m>>s;
		cin>>c>>T;
		if(a=="121"){
			Time12 t1(h,m,s,"AM");
			if(c=='+'){
				t1.addtime(T);
			}else if(c=='-'){
				t1.minustime(T);
			}
			t1.print();
		}else if(a=="122"){
			Time12 t1(h,m,s,"PM");
			if(c=='+'){
				t1.addtime(T);
			}else if(c=='-'){
				t1.minustime(T);
			}
			t1.print();
	    }
	} 
	return 0;
}
