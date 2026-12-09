#include<iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}

};
class Tree {
public:
    TreeNode* root;
    void creattree(TreeNode* now) {
        int temp;
        cin >> temp;
        if (temp != 0) {
            now->left = new TreeNode(temp);
            creattree(now->left);
        }
        cin >> temp;
        if (temp != 0) {
            now->right = new TreeNode(temp);
            creattree(now->right);
        }
    }
    Tree() {
        int temp;
        cin >> temp;
        if (temp != 0) {
            root = new TreeNode(temp);
        }
        creattree(root);
    }

};
class Solution {
public:
    int count(TreeNode* now,int& sum) {
        int left=0, right=0;
        if (now->left)
            left = count(now->left, sum);
        else
            left = 0;
        if(now->right)
            right = count(now->right, sum);
        else
            right=0;
        int m = left > right ? left : right;
        int mm = m > left + right ? m : (left + right);
        int mmm = mm > 0 ? mm : 0;
        if (sum < mmm+ now->val) {
            sum = mmm+ now->val;
        }
        return mmm+now->val;
    }
    int maxPathSum(TreeNode* root) {
        int sum = 0;
        count(root, sum);
        cout << sum;
        return 0;
    }
};
int main() {
    Tree test;
    Solution a;
    a.maxPathSum(test.root);
}