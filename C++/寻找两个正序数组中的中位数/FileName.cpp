#include<iostream>
#include<vector>
#include<sstream>
#include<string>
#include<iomanip>
using namespace std;
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int num1pos = 0,num2pos=0;
        vector<int> num3;
        while (num1pos < nums1.size() && num2pos < nums2.size()) {
            if (nums1[num1pos] < nums2[num2pos]) {
                num3.push_back(nums1[num1pos]);
                num1pos++;
            }
            else {
                num3.push_back(nums2[num2pos]);
                num2pos++;
            }
        }
        while (num1pos < nums1.size()) {
            num3.push_back(nums1[num1pos]);
            num1pos++;
        }
        while (num2pos < nums2.size()) {
            num3.push_back(nums2[num2pos]);
            num2pos++;
        }
        if (num3.size() % 2==0) {
            return (num3[num3.size() / 2] + num3[num3.size() / 2-1]) / 2.0;
        }else{
            return num3[num3.size() / 2];
        }
    }
};
int main() {
    vector<int> num1, num2;
    string nums1, nums2;
    getline(cin,nums1);
    getline(cin,nums2);
    int pos = 9;
    while (true) {
        stringstream ss;
        int temp1;
        string temp2;
        nums1 = nums1.substr(pos);
        if (nums1.size() <= 1)
            break;
        ss << nums1;
        ss >> temp1;
        num1.push_back(temp1);
        ss >> temp2;
        pos = nums1.size() - temp2.size()+1;
    }
    pos = 9;
    while(true) {
        stringstream ss;
        int temp1;
        string temp2;
        nums2 = nums2.substr(pos);
        if (nums2.size() <= 1)
            break;
        ss << nums2;
        ss >> temp1;
        num2.push_back(temp1);
        ss >> temp2;
        pos = nums2.size() - temp2.size()+1;
    }
    Solution a;
    cout <<fixed<<setprecision(5)<< a.findMedianSortedArrays(num1, num2);
    return 0;
}