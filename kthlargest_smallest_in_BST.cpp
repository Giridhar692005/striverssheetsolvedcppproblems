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
    int kthSmallest(TreeNode* root, int k) {
        int count=0;
        stack<TreeNode*> st;
        vector<int> inorder;
        TreeNode* node=root;
        while(true){
            if(node!=nullptr){
                st.push(node);
                 node=node->left;
            }else{
                if(st.empty()){
                    break;
                }
                node=st.top();
                st.pop();
                count++;
                if(count==k){
                    return node->val;
                }
                if(node->right){
                st.push(node->right);
            }
            } 
        }
        return 0;
    }
};
/*optimalcode
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        int count=0;
        return helper(root,k,count);
    }
    private:
    int helper(TreeNode* root , int k , int &count){
        if(!root) return -1;
        int left=helper(root->left,k,count);
        if(left!=-1) return left;
        count++;
        if(k==count) return root->val;
        int right=helper(root->right,k,count);
        if(right!=-1) return right;
        return -1;
    }
};*/