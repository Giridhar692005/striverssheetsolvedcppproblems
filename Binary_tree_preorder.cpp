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
    void preorder(vector<int> &p,TreeNode* root){
        if(root == nullptr) return;
        p.push_back(root->val);
        preorder(p,root->left);
        preorder(p,root->right);

    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> p;
        preorder(p,root);
        return p;
        
    }
};