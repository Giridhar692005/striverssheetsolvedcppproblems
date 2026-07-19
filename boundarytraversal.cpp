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
    bool isLeaf(TreeNode* root) {
        return !root->left && !root->right;
    }


    void addLeft(TreeNode* root,vector<int> &ans){
        TreeNode* br=root->left;
        while(br){
            if(!isLeaf(br)){
                ans.push_back(br->val);
            }
            if(br->left){
                br=br->left;
            }else{
                br=br->right;
            }
        }
    }
    void addRight(TreeNode* root,vector<int> &ans){
        TreeNode* br=root->right;
        vector<int> dp;
        while(br){
            if(!isLeaf(br)){
                dp.push_back(br->val);
            }
            if(br->right){
                br=br->right;
            }else{
                br=br->left;
            }
        }
        for(int i=dp.size()-1;i>=0;--i){
            ans.push_back(dp[i]);
        }
    }
    void addleaf(TreeNode* root,vector<int> &ans){
         if(isLeaf(root)){
            ans.push_back(root->val);
         }
         if(root->left){
            addleaf(root->left,ans);
         }
         if(root->right){
            addleaf(root->right,ans);
         }
    }
public:
    vector <int> boundary(TreeNode* root){
    	vector<int> ans;
        if(!root){
            return ans;
        }
         if (!isLeaf(root)) {
            ans.push_back(root->val);
        }
        addLeft(root,ans);
        addleaf(root,ans);
        addRight(root,ans);
        return ans;
    }
};