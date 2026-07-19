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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root ==nullptr){
            return ans;
        }
        queue<TreeNode*> nod;

        nod.push(root);
        bool flag=true;
        while(!nod.empty()){
            int szz=nod.size();
            vector<int> row(szz);
            for(int i=0;i<szz;i++){
                TreeNode* node=nod.front();
                nod.pop();
                
               int idx= (flag)? i:szz-i-1;
               row[idx]=node->val;
               if(node->left){
                nod.push(node->left);
               }
               if(node->right){
                nod.push(node->right);
               }
            }
          flag=!flag;
          ans.push_back(row);
        }
       return ans;
    }
};