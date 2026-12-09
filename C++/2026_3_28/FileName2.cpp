//#include <iostream>
//#include<vector>
//using namespace std;
//int main()
//{
//    // 请在此输入您的代码
//    long long a, b, c;
//    cin >> a >> b >> c;
//    vector<int> step(b + 1, 0x3f3f3f3f);
//    step[a] = 0;
//    if ((a + 1) % c != 0) {
//        step[a + 1] = 1;
//    }
//    for (int i = a + 2; i <= b; i++) {
//        if ((i - 2) % c != 0) {
//            step[i] = min(step[i], step[i - 2] + 1);
//        }
//        else  if ((i - 1) % c != 0) {
//            step[i] = min(step[i], step[i - 1] + 1);
//        }
//    }
//    cout << step[b];
//    return 0;
//}