#include<iostream>
#include<vector>
#include<cstring>
#include<utility>
#include<cmath>
using namespace std;
long long findmax(vector<int>& vis, vector<long long>& dis,long long n) {
    long long result = -1;
    long long maxdis = -1;
    for (long long i = 1; i <= n; i++) {
        if (vis[i] == 0 && maxdis < dis[i]&&dis[i]!=0x3f3f3f3f)
            result = i;
    }
    if (result != -1)
        vis[result] = 1;
    return result;
}
int main()
{
    long long n,k;
    cin >> n>>k;
    vector <vector<pair<long, long>>> adj(n+1,vector<pair<long,long>>(n+1,make_pair(0,0)));
    long long u, v, w, t;
    for (int i = 1; i <= n - 1; i++) {
        cin >> u >> v >> w >> t;
        adj[u][v].first = w;
        adj[v][u].first = w;
        adj[u][v].second = t;
        adj[v][u].second = t;
    }
    long long result = 0;
    for (long long start = 1; start <= n; start++) {
        cout << "start: " << start << endl;
        vector<int> vis(n+1, 0);
        vector<long long> min2(n+1, 0);
        vector<long long> max2(n+1, 0x3f3f3f3f);
        vector<long long> dis(n+1, 0x3f3f3f3f);
        dis[start] = 0;
        long long now = -1;
        while ((now = findmax(vis, dis, n)) != -1) {
            for (long long i = 1; i <= n; i++) {
                if (i == now || vis[i])
                    continue;
                if (adj[now][i].first != 0 && adj[now][i].second <= 7max2[now] && adj[now][i].second >= min2[now]) {
                    cout <<"now "<<now<<" i :"<<i << " adj[now][i].second: " << adj[now][i].second << " max2[now]" << max2[now] << " min2[now] " << min2[now] << endl;
                    dis[i] = dis[now] + adj[now][i].first;
                    max2[i] = 
                    min2[i] = max(min2[now], adj[now][i].second - k);
                    
                }
            }
        }
        for (long long i = 1; i <= n; i++) {
            cout << dis[i] << " ";
        }
        cout << endl;
        long long dismax = 0;
        for (long long i = 1; i <= n; i++) {
            if (dismax < dis[i])
                dismax = dis[i];
        }
        if (dismax > result)
            result = dismax;
    }
    cout << result;
    return 0;
}