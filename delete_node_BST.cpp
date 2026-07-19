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
    TreeNode* DeleteBST(TreeNode* root, int target) {
        if(root==NULL) return NULL;
        TreeNode *node=root;
        if(node->val==target){
            helper(root);
        }
        while(root!=NULL){
            if(root->val>target){
                if(root->left!=NULL &&root->left->val==target){
                    root->left=helper(root->left);
                    break;
                }else{
                    root=root->left;
                }
             }
            else{
                  if(root->right!=NULL &&root->right->val==target){
                    root->right=helper(root->right);
                    break;
                }
                else{
                    root=root->right;
                }
            }
        }
        return node;
    }
    TreeNode* helper(TreeNode* root){
        if(root->left==NULL) return root->right;
        else if(root->right==NULL) return root->left;
        TreeNode* rightchild=root->right;
        TreeNode* lastwrt= lastright(root->left);
        lastwrt->right=rightchild;
        return root->left;
    }
    TreeNode* lastright(TreeNode* root ){
        if(root->right==NULL){
            return root;
        }
        return lastright(root->right);
    }

};