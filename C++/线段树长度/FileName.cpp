#include<iostream>
#include<cmath>
#define maxn 10000
using namespace std;
long long tree[4*maxn];
long long lazy[4 * maxn];
void build(long long rt,long long l, long long r) {
	lazy[rt] = 0x3f3f3f3f;
	if (l == r) {
		tree[rt] = 0x3f3f3f3f;
		return;
	}
	int mid = (l + r) / 2;
	build(2 * rt, l, mid);
	build(2 * rt + 1, mid + 1, r);
	tree[rt] = max(tree[2 * rt], tree[2 * rt + 1]);
	
}
void push(long long rt) {
	if (lazy[rt] == 0x3f3f3f3f)
		return;
	tree[2 * rt] = min(tree[2 * rt], lazy[rt]);
	lazy[2 * rt] = min(lazy[2 * rt], lazy[rt]);
	tree[2 * rt + 1] = min(tree[2 * rt + 1], lazy[rt]);
	lazy[2 * rt + 1] = min(lazy[2 * rt + 1], lazy[rt]);
	lazy[rt] = 0x3f3f3f3f;
}
void update(long long rt, long long l, long long r, long long L, long long R, long long val) {
	if (l>=L && r<=R) {
		lazy[rt] = min(val,lazy[rt]);
		tree[rt] = min(tree[rt], val);
		return;
	}
	push(rt);
	long long mid = (l + r) / 2;
	update(rt * 2, l, mid, L, R, val);
	update(rt * 2 + 1, mid + 1, r, L, R, val);
	tree[rt] = max(tree[rt * 2], tree[rt * 2 + 1]);
}
long long query(long long rt, long long l, long long r,long long L,long long R) {
	if (L <= l && R >= r) {
		return tree[rt];
	}
	push(rt);
	long long result = 0-0x3f3f3f3f;
	long long mid = (l + r) / 2;
	if (R > mid)
		result = max(result, query(rt * 2+1, mid+1, r, L, R));
	if (L <= mid)
		result = max(result, query(rt * 2, l, mid, L, R));
	return result;
}
int main() {
	
}