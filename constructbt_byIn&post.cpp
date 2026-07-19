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
    TreeNode* buildTree(vector<int>& inorder,vector<int>& postorder) {
        map<int,int>inmap;
        for(int i=0; i<inorder.size();i++){
            inmap[inorder[i]]=i;
        }
        TreeNode* root=buildTree(inorder,0,inorder.size()-1,postorder,0,postorder.size()-1,inmap);
        return root;
        
    }
    TreeNode* buildTree(vector<int>&inorder, int instart, int inend,vector<int>& postorder,int postst,int postend, map<int,int> &inmap){
        if(postst>postend || instart>inend){
            return NULL;
        }
        TreeNode* roo = new TreeNode(postorder[postend]);
        int inroot=inmap[roo->val];
        int numsleft=inroot-instart;

        roo->left=buildTree(inorder,instart,inroot-1,postorder,postst,postst+numsleft-1,inmap);

        roo->right=buildTree(inorder,inroot+1,inend,postorder,postst+numsleft,postend-1,inmap);

        return roo;
    }
};