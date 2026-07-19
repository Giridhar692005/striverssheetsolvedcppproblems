// GENERAL BRUTE FORCE SOLUTION
#include <bits/stdc++.h>
using namespace std;
struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
  };
class Solution {
public:
       int getHeight(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }
        int leftHeight = getHeight(root->left);
        int rightHeight  = getHeight(root->right);
        return max(leftHeight, rightHeight) + 1;
    }
    bool isBalanced(TreeNode* root) {
      if(root==nullptr) return true;
     int lh = getHeight(root->left);
     int rh = getHeight(root->right);
     bool l=isBalanced(root->left);
      bool r=isBalanced(root->right);
      if(abs(lh-rh)<=1&&l&&r) return true;

      return false;
    }
};