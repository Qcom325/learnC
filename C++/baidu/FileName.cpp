//#include<iostream>
//#include<vector>
//using namespace std;
//long long mod = 1000000000 + 7;
//void chosenext(long long n,long long m,long long now, long long length, vector<long long>& dp, vector<vector<long long>>& adj, vector<long long> countpoint, vector<vector<long long>> countedge,long long pre) {
//    for (long long i = 1; i <= n; i++) {
//        if (adj[now][i] != 0&&countpoint[i]<m&&(countedge[now][i]+countedge[i][now])<m) {
//            dp[length+ 1] = (dp[length+1]+pre + adj[now][i])%mod;
//            vector<long long> countpoint_t(n + 1, 0);
//            for (long long i = 0; i <= n; i++)
//                countpoint_t[i] = countpoint[i];
//            vector<vector<long long>> countedge_t(n + 1, vector<long long>(n + 1, 0));
//            for (long long i = 0; i <= n; i++)
//                for (long long j = i; j <= n; j++) {
//                    countedge_t[i][j] = countedge[i][j];
//                    countedge_t[j][i] = countedge[j][i];
//                }
//            countpoint_t[i]++;
//            countedge_t[now][i]++;
//            chosenext(n, m, i, length + 1, dp, adj, countpoint_t, countedge_t,pre+adj[now][i]);
//        }
//    }
//}
//int main()
//{   
//    long long n, m;
//    cin >> n >> m;
//    vector<long long> dp(m * (n - 1)+1,0);
//    vector<vector<long long>> adj(n+1, vector<long long>(n+1, 0));
//    vector<long long> countpoint(n + 1, 0);
//    vector<vector<long long>> countedge(n + 1, vector<long long>(n + 1, 0));
//    long long u, v,w;
//    for (long long i = 0; i < n - 1; i++) {
//        cin >> u >> v>>w;
//        adj[u][v]=w;
//        adj[v][u] = w;
//    }
//    for (long long i = 1; i <= n; i++) {
//        for (long long j= 0; j <= n;j++)
//            countpoint[j] = 0;
//        countpoint[i] = 1;
//        for (long long a = 0; a <= n; a++)
//            for (long long b = a; b <= n; b++) {
//                countedge[a][b] = 0;
//                countedge[b][a] = 0;
//            }
//        chosenext(n, m, i,0, dp, adj, countpoint, countedge,0);
//    }
//    long long sum = 0;
//    for (long long i = 1; i <= (n-1)*m; i++) {
//        sum = (sum + dp[i]) % mod;
//    }
//    cout << sum;
//    return 0;
//}