#include<iostream>
#include<vector>
using namespace std;

int main()
{
    long long T,n;
    cin >> T;
    while (T--) {
        cin >> n;
        vector<long long> v(n, 0);
        long long max=-1000000000;
        long long min = 1000000000;
        long long minindex = -1;
        long long maxindex = -1;
        for (long long i = 0; i < n; i++) {
            cin >> v[i];
            if (max < v[i]) {
                max = v[i];
                maxindex = i;
            }
            if (min > v[i]) {
                min = v[i];
                minindex = i;
            }
        }
        
        long long pre3=0,pre2=0;
        long long count = 0;
        long long max4 = -1000000000;
        long long max3 = -1000000000;
        long long max3index = -1;

        for (long long i = 0; i < n; i++) {
            if (count < 2)
                pre2 += v[i];
            else {
                if (pre2 + v[i] > max3) {
                    max3 = pre2 + v[i];
                }
                max3index = i - 2;
                pre2 = pre2 + v[i] - v[i - 2];
            }
        }
        if (max3index -1>= 0)
            long long t1 = max3 + v[max3index - 1] + max;
        if (max3index + 4 < n)
            long long t2 = max3 + v[max3index + 4] + max;
        if (max3index - 3 >= 0)
            long long t3 = max3 + v[max3index - 2] + v[max3index - 3];
        if(max3index - 2 >= 0)
    }
    return 0;
}