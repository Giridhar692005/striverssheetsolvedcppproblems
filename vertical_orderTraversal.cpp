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
    void vertical(TreeNode* root,vector<tuple<int,int,int>> &ans,int pos,int row){
         if(root==nullptr) return;
        ans.push_back({pos,row,root->val});
        vertical(root->left,ans,pos-1,row+1);
        vertical(root->right,ans,pos+1,row+1);
    }
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> res;
       if(root==nullptr) return res;
       vector<tuple<int,int,int>> ans;
       vertical(root,ans,0,0);
       sort(ans.begin(),ans.end());
       int i=1;
       int n=ans.size();
       vector<int> var;
       var.push_back(get<2>(ans[0]));
       while(i<n){
            if(get<0>(ans[i-1])==get<0>(ans[i])){
                var.push_back(get<2>(ans[i]));
                i++;
            }else{
                res.push_back(var);
                var.clear();
                var.push_back(get<2>(ans[i]));
                i++;
            }
       } 
       res.push_back(var);
       return res;
    }
};