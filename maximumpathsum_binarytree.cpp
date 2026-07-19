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
   
    int maxsum(TreeNode* root,int &maxs){
         if(root== nullptr) return 0;
         int lefts= max(0,maxsum(root->left,maxs));
         int rights= max(0,maxsum(root->right,maxs));
         maxs=max(maxs,root->val+lefts+rights);
         maxs=max(maxs,root->val);
         return root->val+max(rights,lefts);

    }

    int maxPathSum(TreeNode* root) {
        int maxs=INT_MIN; 
        if(root->left==nullptr&&root->right==nullptr) return root->val;
        maxsum(root,maxs);
        return maxs;
    }
};