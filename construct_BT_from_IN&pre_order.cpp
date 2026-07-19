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
    TreeNode* exe_build_tree(vector<long long>& preorder,long long pre_s,long long pre_e,vector<long long>& inorder,long long in_s,long long in_e,map<long long,long long> inmp){
          if(pre_s>pre_e||in_s>in_e) return NULL;
          TreeNode* root= new TreeNode(preorder[pre_s]);
          long long inroot=inmp[root->val];
          long long numsLeft=inroot-in_s;
        root->left=exe_build_tree(preorder,pre_s+1,pre_s+numsLeft,inorder,in_s,inroot-1,inmp);
        root->right=exe_build_tree(preorder,pre_s+numsLeft+1,pre_e,inorder,inroot,in_e,inmp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
     map<long long,long long> mp;
     for(long long i=0;i<inorder.size();i++){
        mp[inorder[i]]=i;
     }
     TreeNode* root=exe_build_tree(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,mp);
     return root;
    }
};
/*
/
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        map<int,int>inmap;
        for(int i=0; i<inorder.size();i++){
            inmap[inorder[i]]=i;
        }
        TreeNode* root=buildTree(preorder,0,preorder.size()-1,inorder,0,inorder.size()-1,inmap);
        return root;
        
    }
    TreeNode* buildTree(vector<int>& preorder,int prestart, int preend,vector<int>&inorder, int instart, int inend, map<int,int> &inmap){
        if(prestart>preend || instart>inend){
            return NULL;
        }
        TreeNode* root = new TreeNode(preorder[prestart]);
        int inroot=inmap[root->val];
        int numsleft=inroot-instart;

        root->left=buildTree(preorder,prestart+1,prestart+numsleft,inorder,instart,inroot-1,inmap);

        root->right=buildTree(preorder,prestart+numsleft+1,preend,inorder,inroot+1,inend,inmap);

        return root;
    }
};*/