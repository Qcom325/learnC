#include<iostream> 
using namespace std;
int main()
{
    int N, B;
    cin >> N >> B;
    long** a = new long* [N];
    for (int i = 0; i < N; i++) {
        a[i] = new long[2];
    }
    for (long i = 0; i < N; i++) {
        cin >> a[i][0] >> a[i][1];
    }
    long** zhekou = new long* [N];
    for (int i = 0; i < N; i++) {
        zhekou[i] = new long[N];
    }
    for (long i = 0; i < N; i++) {
        for (long j = 0; j < N; j++) {
            if (j == i) {
                zhekou[i][j] = a[j][0] / 2 + a[j][1];
            }
            else {
                zhekou[i][j] = a[j][0] + a[j][1];
            }
        }
    }
    for ( long i = 0; i < N; i++) {
        for (long s = 0; s < N - 1; s++) {
            long minn = zhekou[i][s];
            long minwei = s;
            for (long j = s; j < N; j++) {
                if (minn > zhekou[i][j]) {
                    minn = zhekou[i][j];
                    minwei = j;
                }
            }
            long temp = zhekou[i][s];
            zhekou[i][s] = minn;
            zhekou[i][minwei] = temp;
        }
    }
    long n;
    for (n = N; n > 0; n--) {
        long min = 0x3f3f3f3f;
        for (long i = 0; i < N; i++) {
            long sum = 0;
            for (long j = 0; j < n; j++) {
                sum += zhekou[i][j];
            }
            if (sum < min) {
                min = sum;
            }
        }
        if (min <= B)
            break;
    }
    cout << n;
    for (long i = 0; i < N; i++) {
        delete[] a[i];
    }
    delete[] a;
    for (long i = 0; i < N; i++) {
        delete[] zhekou[i];
    }
    delete[] zhekou;
    return 0;
}
