//#include <iostream>
//#include<algorithm>
//#include<vector>
//using namespace std;
//int totheright(vector<int>& a, vector<int>& b, int n, int nowpos, int purpose) {
//    long long sum = 0;
//    while (nowpos != purpose) {
//
//    }
//     
//    int nowv = a[nowpos];
//    int next = find(a.begin(), a.end(), nowv + 1) - a.begin();
//    if (next == purpose) {
//        swap(a[nowpos], a[next]);
//        return 1;
//    }
//    else {
//        int step = totheright(a, b, n, next, purpose)+1;
//        swap(a[nowpos], a[purpose]);
//        return step;
//    }
//    return sum;
//}
//int main()
//{
//    // 请在此输入您的代码
//    int N;
//    cin >> N;
//    vector<int> a(N);
//    vector<int> b(N);
//    for (int i = 0; i < N; i++)
//        cin >> a[i];
//    for (int i = 0; i < N; i++)
//        cin >> b[i];
//    long long sum = 0;
//    for (int i = 1; i <= N; i++) {
//        int nowpos = find(a.begin(), a.end(), i) - a.begin();
//        int purpose = find(b.begin(), b.end(),i ) - b.begin();
//        sum += totheright(a, b, N, nowpos,purpose);
//    }
//    cout << sum;
//    return 0;
//}