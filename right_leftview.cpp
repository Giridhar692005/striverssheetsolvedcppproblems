// Here ths space complexity of the code will be higher if we use level order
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
    void rg(TreeNode* root,int level,vector<int> &ans){
        if(!root) return;
        if(level== ans.size()){
            ans.push_back(root->val);
        }
        rg(root->right,level+1,ans);
        rg(root->left,level+1,ans);
    }
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        rg(root,0,ans);
        return ans;
    }
};