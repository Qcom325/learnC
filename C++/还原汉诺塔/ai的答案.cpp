//#include <iostream>
//#include <string>
//using namespace std;
//
//// 计算第 i 小的圆盘在第 k 步后的位置
//char getDiskPosition(int n, const string& k, int i) {
//    // 初始时所有圆盘都在 A 杆
//    char pos = 'A';
//    // 从最大的圆盘开始处理到第 i 小的圆盘
//    for (int j = n - 1; j >= i; --j) {
//        // 当前处理的二进制位
//        char bit = k[j];
//        if (bit == '1') {
//            // 二进制位为 1 时，需要移动，根据奇偶性和当前位置调整
//            if ((n - j) % 2 == 1) {
//                pos = (pos == 'A') ? 'C' : (pos == 'C') ? 'A' : pos;
//            }
//            else {
//                pos = (pos == 'A') ? 'B' : (pos == 'B') ? 'A' : pos;
//            }
//        }
//    }
//    return pos;
//}
//
//int main() {
//    int n;
//    string k;
//    // 输入圆盘个数和二进制字符串
//    cin >> n >> k;
//
//    string result;
//    for (int i = 0; i < n; ++i) {
//        // 计算第 i 小的圆盘（从 0 开始索引）的位置并添加到结果中
//        result += getDiskPosition(n, k, i);
//    }
//    // 输出结果
//    cout << result << endl;
//
//    return 0;
//}