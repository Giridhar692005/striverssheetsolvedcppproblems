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
    TreeNode* insertIntoBST(TreeNode* root, int target) {
        if(root==NULL) return new TreeNode(target);
        TreeNode  *node=root;
        while(true){
             if(node->val>=target){
                if(node->left==nullptr){
                    node->left=new TreeNode(target);
                    break;
                }else{
                    node=node->left;
                }
             }
            if(node->val<=target){
                if(node->right==nullptr){
                    node->right=new TreeNode(target);
                    break;
                }
                else{
                    node=node->right;
                }
            }
        }
        return root;
    }
};