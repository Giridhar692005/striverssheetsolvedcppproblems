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
class Solution{
    public:
    bool getpath(TreeNode* root,vector<int> &ans,int x){
       if(!root) return false;
       ans.push_back(root->val);
       if(root->val==x) return true;
       if(getpath(root->left,ans,x)||getpath(root->right,ans,x)){
        return true;
       }
       ans.pop_back();
       return false;
    }
    vector<int> printpath(TreeNode* root,int b){
        vector<int> ans;
        if(root==NULL) return ans;
       getpath(root,ans,b);
        return ans;
      
    }

};