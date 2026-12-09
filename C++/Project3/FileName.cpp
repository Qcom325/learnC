#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        string numbers="", onetemp="", twotemp="", threetemp="";
        string numtemp;
        cin >> numtemp;
        int times = 0,flag=0;
        while (numtemp != "-1") {
            if (numbers != "")
                numbers = numbers + " " + numtemp;
            else
                numbers = numtemp;
            times++;
            if (twotemp != "")
                threetemp = twotemp + " " + numtemp;
            else
                threetemp = numtemp;
            if (onetemp != "")
                twotemp = onetemp + " " + numtemp;
            else
                twotemp = numtemp;
            onetemp = numtemp;
            if (times >= 3) {
                onetemp = numtemp;
                if (flag == 0 && numbers.find(threetemp)!=-1&&numbers.find(threetemp)<numbers.size()-3) {
                    cout << threetemp << endl;
                    flag = 1;
                }
            }
            cin >> numtemp;
        }
        if (flag == 0)
            cout << "NONE" << endl;
    }
}