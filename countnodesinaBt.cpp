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
    int countNodes(TreeNode* root) {
        if(!root) return 0;
        int ans=1;
        stack<TreeNode*> s;
        s.push(root);
        while(!s.empty()){
            int sz=s.size();
            for(int i=0;i<sz;i++){
                TreeNode* node=s.top();
                s.pop();
                if(node->left){
                    ans++;
                    s.push(node->left);
                }
                if(node->right){
                    ans++;
                    s.push(node->right);
                }
            }
        }
        return ans;
    }
};
/*optimal solution
class Solution {
public:
 void tree(TreeNode* root,int &count){
    if(root==NULL){
       
        return;
    }
   count+=1;

   tree(root->left,count);
   tree(root->right,count);
   

 }
    int countNodes(TreeNode* root) {
        int count=0;
       tree(root,count);
         return count;
    }
};*/