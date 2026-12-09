//#include<iostream>
//#include<string>
//using namespace std;
//class Solution {
//public:
//    bool meaningless(string p) {
//        string temp;
//        while (p.size() >=2) {
//            temp = p.substr(0, 2);
//            if (temp[1] != '*')
//                return false;
//            p = p.substr(2);
//        }
//        if (p.size())
//            return false;
//        else
//            return true;
//    }
//    bool isMatch(string s, string p) {
//        int spos = 0, ppos = 0;
//        while (spos < s.size()&&ppos<p.size()) {
//            if (p[ppos] == '*') {
//                char key = p[ppos - 1];
//                if (key != '.') {//a*
//                    if (s[spos] == key) {
//                        bool result = false;
//                        int flag = 0;
//                        for (int sp = spos;sp <= s.size(); sp++) {
//                            if (flag)
//                                break;
//                            if (p.substr(ppos + 1).size() == 0) {
//                                for (int j = sp; sp < s.size(); sp++)
//                                    if (s[sp] != key)
//                                        return false;
//                                return true;
//                            }
//                            if (s[sp] != key)
//                                flag = 1;
//                            result = isMatch(s.substr(sp), p.substr(ppos + 1));
//                            if (result)
//                                return true;
//                        }
//                        return false;
//                    }
//                    else
//                        spos--;
//                }
//            }
//            else if (p[ppos] != '.') {
//                if (ppos < p.size() - 1 && p[ppos + 1] == '*') {//a*
//                    spos--;
//                }
//                else {
//                    if (p[ppos] != s[spos])//a
//                        return false;
//                }
//            }
//            else {//.
//                //.*
//                if (ppos < p.size() - 1 && p[ppos + 1] == '*') {
//                    if (meaningless(p.substr(ppos)))
//                        return true;
//                    bool result = true;
//                    for (int sp = spos; sp < s.size(); sp++) {
//                        result = isMatch(s.substr(sp), p.substr(ppos + 2));
//                        if (result)
//                            return true;
//                    }
//                    return false;
//                }
//            }
//            spos++; ppos++;
//        }
//        if (s.size() == 0) {
//            if (meaningless(p.substr(ppos)))
//                return true;
//            else
//                return false;
//        }  
//        if (ppos == p.size() && spos == s.size())
//            return true;//±ê×¼
//        else if (ppos < p.size()) {
//            if (meaningless(p.substr(ppos)))
//                return true;
//            else
//                return false;
//        }
//        else {
//            //spos<s.size()
//            return false;
//        }
//    }
//};
//int main() {
//    string s, p;
//    cin >> s >> p;
//    Solution a;
//    cout << a.isMatch(s, p);
//    return 0;
//}
