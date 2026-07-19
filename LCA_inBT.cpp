#include <bits/stdc++.h>
using namespace std;
//best case
/*class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (!root || root == p || root == q)
            return root;
        
        TreeNode* lca_from_left = lowestCommonAncestor(root->left, p, q);
        TreeNode* lca_from_right = lowestCommonAncestor(root->right, p, q);
        if (lca_from_left && lca_from_right)
            return root;

        return lca_from_left ? lca_from_left : lca_from_right;
    }
};*/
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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL||root==p||root==q) return root;
        TreeNode* left=lowestCommonAncestor(root->left,p,q);
        TreeNode* right=lowestCommonAncestor(root->right,p,q);
        if(left==NULL){
            return right;
        }
        else if(right==NULL){
            return left;
        }
        else{
            return root;
        }
    }
};
/*my solution has somew errors
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==NULL) return NULL;
        if(!lowestCommonAncestor(root->left,p,q)&&!lowestCommonAncestor(root->right,p,q)){
            if(root->val==p->val){
                return p;
            }else
            if(root->val==q->val){
                return q;
            }
            else{
                return NULL;
            }
        }
        if(!lowestCommonAncestor(root->left,p,q)||!lowestCommonAncestor(root->right,p,q)){
            if(!lowestCommonAncestor(root->left,p,q)){
                return lowestCommonAncestor(root->right,p,q);
            }else
            if(!lowestCommonAncestor(root->right,p,q)){
                return lowestCommonAncestor(root->left,p,q);
            }
        }
        if(!(!lowestCommonAncestor(root->left,p,q)&&!lowestCommonAncestor(root->right,p,q))){
            return root;
        }
        return NULL;
    }
        */