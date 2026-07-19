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
class solution{
    public:
       int maxBST(TreeNode* root){
        int mx=INT_MIN;
        if(root==nullptr) return 0;
        while(!root->right){
            root=root->right;
        }
        mx=root->val;
        return mx;
       }
       int minBST(TreeNode* root){
        int mn=INT_MAX;
        if(root==nullptr) return 0;
        while(!root->left){
            root=root->left;
        }
        mn=root->val;
        return mn;
       }
};