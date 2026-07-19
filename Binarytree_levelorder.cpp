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
    void level(TreeNode* root,vector<vector<int>> &ans,int c){
        if(root == nullptr) return;
        ans[c].push_back(root->val);
        level(root->left,ans,c+1);
        level(root->right,ans,c+1);

    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
         level(root,ans,0);
        return ans;
    }
};