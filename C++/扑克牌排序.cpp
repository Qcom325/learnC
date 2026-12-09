#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
const char guize[] = { "A K Q J 10 9 8 7 6 5 4 3 2 1"};
const char huase[] = { "黑桃红桃梅花方块" };
struct puke {
	char leixing[101];
	char daxiao[101];
};
void input(puke& a) {
	string temp,tempp;
	cin >> temp;
	if (temp == "大王" || temp == "小王") {
		strcpy(a.leixing, temp.c_str());
		a.daxiao[0] = '\0'; // 大小为空
	}
	else {
		strncpy(a.leixing, temp.c_str(), 6);
		a.leixing[6] = '\0';
		strcpy(a.daxiao, temp.c_str()+6);
	}
}
void output(puke a) {
	if (strcmp(a.leixing,"大王")==0)
		cout << "大王";
	else if (strcmp(a.leixing, "小王") == 0)
		cout << "小王";
	else {
		cout << a.leixing << a.daxiao;
	}
}
bool compare(puke a, puke b) {
	if (strcmp(a.leixing, "大王") == 0) {
		return true;
	}
	else if (strcmp(a.leixing, "小王") == 0 ){
		if (strcmp(b.leixing, "大王") == 0)
			return false;
		else
			return true;
	}
	else {
		if (strcmp(b.leixing, "大王") == 0 || strcmp(b.leixing, "小王") == 0)
			return false;
		else {
			const char* ap = strstr(huase, a.leixing);
			const char* bp = strstr(huase, b.leixing);
			if (ap!=bp)
				return ap<bp;
			else
			{
				const char* app = strstr(guize, a.daxiao);
                const char* bpp = strstr(guize, b.daxiao);
				return app<bpp;
			}
		}
	}
}
int main() {
	int T;
	cin >> T;
	while (T--) 
	{
		int n;
		cin >> n;
		struct puke* p = new struct puke[n];
		for (int i = 0; i < n; i++) {
			input(p[i]);
		}
		sort(p, p + n, compare);
		for (int i = 0; i < n; i++) {
			output(p[i]);
			if (i == n - 1)
				cout << endl;
			else 
				cout<< " ";
		}
		delete[] p;
	}
	return 0;
}
