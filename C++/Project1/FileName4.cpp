#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> num(n + 1, 0);
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
    vector<vector<int>> max1(n + 1, vector<int>(n + 1, 0));
    vector<vector<int>> min1(n + 1, vector<int>(n + 1, 0x3f3f3f3f));
    for (int i = 1; i <= n; i++)
        cin >> num[i];

    for (int t = 1; t <= n; t++) {
        dp[t][t] = 1;
        max1[t][t] = num[t];
        min1[t][t] = num[t];
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            dp[i][j] = dp[i][j - 1];
            if (dp[i][j - 1] == 3) {
                dp[i][j] = 3;
                continue;
            }
            if (dp[i][j - 1] == 2) {
                if (num[j] > max1[i][j - 1]) {
                    dp[i][j] = 3;
                }

            }else if (dp[i][j - 1] == 1) {
                if (num[j] > min1[i][j]) {
                    dp[i][j - 1] = 2;
                }
            }
            if (num[j] > max1[i][j - 1])
                max1[i][j] = num[j];
            else
                max1[i][j] = max1[i][j - 1];
            if (num[j] < min1[i][j - 1])
                min1[i][j] = num[j];
            else
                min1[i][j] = min1[i][j - 1];
        }
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << dp[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << max1[i][j] << " ";
        }
        cout << endl;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << min1[i][j] << " ";
        }
        cout << endl;
    }
    while (m--) {
        int zuo, you;
        cin >> zuo >> you;
        if (dp[zuo][you] >= 3)
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }

    return 0;
}