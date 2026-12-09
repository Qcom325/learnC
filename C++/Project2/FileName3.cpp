#include<iostream>
#include<vector>
#include<string>
#include <utility>
#define ll long long
using namespace std;
const ll mod = 1000000007;
int flag = 0;

class makepair {
public:
	string name;
	int value;
	int type;
	vector<string> same;
	makepair(string n, int  v, int t) {
		name = n;
		value= v;
		type = t;
	}
};
vector<makepair> t;//name value
int findpos(string name) {
	for (int i = 0; i < t.size(); i++) {
		if (name == t[i].name)
			return i;
	}
	return -1;
}
ll type2display(ll pos,ll sum=0) {
	for (string s : t[pos].same) {
		ll p = findpos(s);
		if (t[p].type == 1) {
			sum = (t[p].value + sum) % mod;
		}
		else {
			sum=(sum+type2display(p, sum))%mod;
		}
	}
	return sum;
}
int main() 
{
	ll n;
	cin >> n;
	ll ins;
	string name;
	string value;
	
	while (n--) 
	{
		cin >> ins;
		if (ins == 1) {
		flag1:
			flag = 0;
			cin >> name;
			int pos = findpos(name);
			while (cin >> value) 
				//1
			{
				if (value == "1") {
					n--;
					goto flag1;
				}
				else if (value == "2") {
					n--;
					goto flag2;
				}
				else if (value == "3") {
					n--;
					goto flag3;
				}
				else if (value[0] == '$') 
				{
					//value[0] == '$'
					value.erase(0, 1);
					ll poss = findpos(value);
					if (poss == -1) {
						continue;
					}
					ll s;
					if (t[poss].type == 2) {
						s = type2display(poss, 0);
					}
					else {
						s = t[poss].value;
					}
					if (pos == -1) {
						//pos没有
						if(!flag)
							//新的变量
						t.push_back(makepair(name, s%mod, 1));
						else {
							t[t.size() - 1].value = (t[t.size() - 1].value+s)%mod;
						}
					}
					else {
						//pos有
						if(!flag)
						t[pos].value = s%mod;
						else {
							t[pos].value= (t[pos].value+ s)%mod;
						}
					}
					flag++;
				}
				else
				{
					//value[0] != '$'
					
					if (pos == -1) {
						if(!flag)
						t.push_back(makepair(name, value.size()%mod, 1));
						else {
							t[t.size() - 1].value = (t[t.size() - 1].value + value.size())%mod;
						}
					}
					else {
						if(!flag)
						t[pos].value = value.size()%mod;
						else {
							t[pos].value = (t[pos].value +value.size())%mod;
						}
					}
					flag++;
				}
			}

		}
		else if (ins == 2)
		{
		 
		flag2:
			flag = 0;
			cin >> name;
			while (cin >> value) {
				ll pos = findpos(name);
				if (value == "1") {
					n--;
					goto flag1;
				}
				else if (value == "2") {
					n--;
					goto flag2;
				}
				else if (value == "3") {
					n--;
					goto flag3;
				}
				else {
					value.erase(0, 1);
					if (pos == -1) {
						t.push_back(makepair(name, -1, 2));
						if (!flag) {

							t[t.size() - 1].same.clear();
							t[t.size() - 1].same.push_back(value);
						}
						else {
							t[t.size() - 1].same.push_back(value);
						}
					}
					else {
						if (!flag) {
							t[pos].same.clear();
							t[pos].same.push_back(value);
						}
						else {
							t[pos].same.push_back(value);
						}
					}
					flag++;
				}

			}
		}
		else if (ins == 3) {
		flag3:
			cin >> name;
			ll pos = findpos(name);
			if (pos == -1) {
				cout << 0 << endl;
			}
			else if (t[pos].type == 1) {
				cout << t[pos].value% mod<< endl;
			}
			else if (t[pos].type == 2) {
				ll sum = type2display(pos, 0);
				cout<< sum % mod << endl;
			}
		}
	}
	return 0;
}