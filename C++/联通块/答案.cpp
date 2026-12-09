#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<algorithm>
using namespace std;
#define ll long long

const ll N = 2e5 + 3, mod = 998244353, INF = 0x3f3f3f3f;
ll xx[] = { 0,0,1,-1 };//下，上，右，左
ll yy[] = { 1,-1,0,0 };

class dot {
public:
	ll x, y;
	bool operator <(const dot& temp)const {
		return x != temp.x ? x < temp.x : y < temp.y;
	}
	//旋转90 y=-x对称
	void xz() {
		ll tx = x;
		ll ty = y;
		x = ty;
		y = -tx;
	}
	//垂直翻转
	void f_x() {
		y= -y;
	}
	//水平翻转
	void f_y() {
		x = -x;
	}
	dot(ll xv=0,ll yv=0):x(xv),y(yv){}
};
ll k, n, m;
ll gh[12][12];//原棋盘
ll vis[12][12];//走过
set<vector<dot>>ans;

//对齐，将第一个点的位置移到（0，0）
void dq(vector<dot>& g) {
	sort(g.begin(), g.end());
	dot temp = g[0];
	for (dot& t : g) {
		t.x -= temp.x;
		t.y -= temp.y;
	}
}
//判断图长度
ll lenx(vector<dot> g) {
	ll mi = g[0].x;
	ll mx = mi;
	for (dot t : g) {
		mi = min(mi, t.x);
		mx = max(mx, t.x);
	}
	return mx - mi + 1;
}
ll leny(vector<dot> g) {
	ll mi = g[0].y;
	ll mx = mi;
	for (dot t : g) {
		mi = min(mi, t.y);
		mx = max(mx, t.y);
	}
	return mx - mi + 1;
}
//判断g是否可以通过平移，翻转等操作来和ans里一样
ll check(vector<dot> g) {
	ll gx = lenx(g);
	ll gy = leny(g);
	if ((gx <= n && gy <= m) || (gx <= m && gy <= n)) {
		vector<dot> xg, yg, xyg;
		//转90 转4次（3次也可）
		for (ll r = 0; r < 4; r++) {
		    
			for (dot& t : g) 
			{
				t.xz();
			} 
			dq(g);
			if (ans.count(g)) {
				return 0;
			}
			//垂直翻转
			xg = g;
			for (dot& t : xg) {
				t.f_x();
			}
			dq(xg);
			if (ans.count(xg)) {
				return 0;
			}
			//水平翻转
			yg = g;
			for (dot& t : yg) {
				t.f_y();
			}
			dq(yg);
			if (ans.count(yg)) {
				return 0;
			}
			//水平翻转+垂直翻转
			xyg = g;
			for (dot& t : xyg) {
				t.f_x();
				t.f_y();
			}
			dq(xyg);
			if (ans.count(xyg)) {
				return 0;
			}
		}
		return 1;
	}
	else {
		return 0;
	}
}
void dfs(vector < dot > & g,ll w) {//w是可放棋子数量
	ans.insert(g);//存图
	if (w == 0) {
		return;
	}
	set<dot> memo;
	for (dot t : g) {
		memo.insert(t);
	}
	for (dot t : g) {
		for (ll i = 0; i < 4; i++) {
			ll nx = t.x + xx[i];
			ll ny = t.y + yy[i];
			//if(nx<1||nx>n||ny<1||ny>m){continue;}
			if (memo.count(dot(nx, ny))) {
				continue;//图中原本就有
			}
			vector<dot> temp = g;
			temp.push_back(dot(nx, ny));
			dq(temp);
			if (check(temp)) {
				dfs(temp, w - 1);
			}
		}
	}
}
void bfs(dot d) {
	queue<dot> q;
	q.push(d);
	while (q.size()) {
		dot t = q.front();
		q.pop();
		for (ll i = 0; i < 4; i++) {
			ll nx = t.x + xx[i];
			ll ny = t.y + yy[i];
			if (nx<1 || nx>n || ny<1 || ny>m) { continue; }
			if (gh[nx][ny] == 0 || vis[nx][ny]) { continue; }
			q.push(dot(nx, ny));
			vis[nx][ny] = 1;
		}
	}
}
void solve() {
	memset(gh, 0, sizeof(gh));
	memset(vis, 0, sizeof(vis));
	ans.clear();
	cin >> k >> n >> m;

	for (ll i = 1; i <= n; i++) {
		for (ll j = 1; j <= m; j++) {
			cin >> gh[i][j];
		}
	}
	vector<dot> g;
	dot temp;
	ll sum = 0;
	for (ll i = 1; i <= n; i++) {
		for (ll j = 1; j <= m; j++) {
			if (gh[i][j] == 1 && !vis[i][j]) {
				temp = dot(i, j);
				bfs(temp);
				sum++;
			}
		}
	}
	if (sum > 1) {
		cout << -1 << endl;
		return;
	}
	//6 打死我也想不到这种情况
	if (sum == 0) {
		if (k == 0) {
			cout << -1 << endl;
			return;
		}
		k--;
		gh[1][1] = 1;
	}
	//把图从二维数组存转为用坐标存
	for (ll i = 1; i <= n; i++) {
		for (ll j = 1; j <= m; j++) {
			if (gh[i][j]) {
				g.push_back(dot(i, j));
			}
		}
	}
	dq(g);
	dfs(g, k);
	cout << ans.size() << endl;
}
int main() {
	int T;
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}