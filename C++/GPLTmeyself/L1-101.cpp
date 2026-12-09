//#include<iostream>
//#include<vector>
//#include<string>
//#include<algorithm>
//using namespace std;
//int main() {
//	int num;
//	cin >> num;
//	vector<string> illigal(num);
//	for (int i = 0; i < num; i++) {
//		cin >> illigal[i];
//	}
//	int forgive;
//	cin >> forgive;
//	string word;
//	cin.ignore();
//	getline(cin, word);
//	int sum = 0;
//	int beginpos=-1;//最早违禁词开头位置
//	int endpos = 0;//结尾位置
//	int flag = 1;//是否有违禁词
//	while (true) {
//		flag = 0;
//		int earliestone = -1;//找最近的违禁词
//		int earliest = word.size();
//		for (int i = 0; i < num; i++) {
//			//此违禁词开头位置
//			int findpos = word.find(illigal[i],endpos);
//			if (findpos!=-1&&findpos+illigal[i].size()< earliest) {
//				flag = 1;//找到了结尾更近的
//				earliest = findpos + illigal[i].size();
//				beginpos = findpos;
//				earliestone = i;
//			}
//		}
//		if (!flag)
//			break;
//		sum++;
//		if (sum < forgive) {
//			word.replace(beginpos, illigal[earliestone].size(), "<censored>");//替换
//		}
//		endpos = earliest+10;//"<censored>"算上
//	}
//	if (sum < forgive) {
//		cout << word;
//	}
//	else {
//		cout << sum << endl;
//		cout << "He Xie Ni Quan Jia!";
//	}
//}