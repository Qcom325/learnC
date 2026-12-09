#include <iostream>
#include<queue>
#include<stack>
#include<string>
#include<map>
#include<vector>
#include<iomanip>
#define ll long long
using namespace std;

ll nowtime = 0;
double totalwait = 0;
ll maxwait = -1;
struct client {
    int come;
    int arrive;
    int spend;
    int vip;
    int begin_to_work;
    client(int c=0,int a=0, int s=0, int v=0) {
        arrive = a;
        spend = s;
        vip = v;
        come = c;
    }
    void set_begin(int t) {
        begin_to_work = t;
    }
};

struct window {
    client c;
    int vip;
    int num;
    int empty;
    window(int v = -1) {
        vip = v;
        num = 0;
        empty = 1;
    }
    void test() {
        if (!empty) {
            int during = nowtime - c.begin_to_work+1;
            if (c.spend <= during||during>=60) {
                empty = 1;
            } 
        }
    }
};
void count_wait(client a) {
    int personwaitng = nowtime - a.arrive;
    totalwait += personwaitng;
    if (personwaitng > maxwait) {
        maxwait = personwaitng;
    }
}
int main()
{
    //client
    int N;
    int a, s, v;
    queue<client> normal,vipclient;
    cin >> N;
    int n = N;
    while (N--) {
        cin >> a >> s >> v;
        if (s > 60)
            s = 60;
        if (v)
            vipclient.push(client(n-N,a, s, v));
        else
            normal.push(client(n-N,a, s, v));
    }

    //windows
    int k, vip;
    cin >> k >> vip;
    vector<window> windows(k);
    for (int i = 0; i < k; i++) {
        if (i == vip)
            windows[i] = window(1);
        else
            windows[i] = window(0);
    }

    //solve
    for (nowtime = 0; normal.size() || vipclient.size(); nowtime++) {
        client first;
        if (windows[vip].empty) {
            if (vipclient.size() && vipclient.front().arrive <= nowtime) {
                first = vipclient.front();
                vipclient.pop();
                first.set_begin(nowtime);
                windows[vip].c = first;
                windows[vip].empty = 0;
                windows[vip].num++;
                count_wait(first);
            }
        }
        for (int i = 0; i < k; i++) {
            if (windows[i].empty) {
                int f1 = 0;
                if (vipclient.size()&&vipclient.front().arrive <= nowtime) {
                    if (normal.size()) {
                        if (vipclient.front().come < normal.front().come) {
                            first = vipclient.front();
                            vipclient.pop();
                                f1 = 1;
                        }
                        else if(normal.front().arrive<=nowtime){
                            first = normal.front();
                            normal.pop();
                            f1 = 1;
                        }
                    }
                    else {
                        first = vipclient.front();
                        vipclient.pop();
                        f1 = 1;
                    }
                       
                }
                else if (normal.size()&&normal.front().arrive <= nowtime) {
                    first = normal.front();
                    normal.pop();
                    f1 = 1;
                }
                if (f1) {
                    first.set_begin(nowtime);
                    windows[i].c = first;
                    windows[i].empty = 0;
                    windows[i].num++;
                    count_wait(first);
                }                           
            }
        }
        for (int i = 0; i < k; i++) {
            windows[i].test();
        }
  
        //final caculate
        if(!vipclient.size() &&! normal.size()) {
            int maxtime = nowtime;
            for (int i = 0; i < k; i++) {
                if (!windows[i].empty)
                    if (windows[i].c.begin_to_work + windows[i].c.spend> maxtime) {
                        maxtime = windows[i].c.begin_to_work + windows[i].c.spend;
                    }
            }
            nowtime = maxtime;
        }
        if (vipclient.size() == 0 && normal.size() == 0)
            break;
    }
    double ave = 0;
    if (n) {
        ave = totalwait / n;
    }
    std::cout << fixed << setprecision(1) << ave << " " << maxwait << " " << nowtime << endl;
    for (int i = 0; i < k; i++) {
        if (i == k - 1)
            std::cout << windows[i].num;
        else {
            std::cout << windows[i].num << " ";
        }
    }

    return 0;
}
