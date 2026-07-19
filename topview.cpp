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
class Solution{
    public:
        vector<int> topview(TreeNode* root){
            vector<int> ans;
            if(!root) return ans;
            map<int,int> mpp;
            queue<pair<int,TreeNode* >>q;
            q.push({0,root});
            while(!q.empty()){
                auto p=q.front();
                q.pop();
                TreeNode* node=p.second;
                int l=p.first;
                if(mpp.find(l)==mpp.end()){
                    mpp[l]=node->val;
                }
                if(node->left){
                    q.push({l-1,node->left});
                }
                if(node->right){
                    q.push({l+1,node->right});
                }
            }
            for(auto it:mpp){
                ans.push_back(it.second);
            }
           return ans;
        }        
};