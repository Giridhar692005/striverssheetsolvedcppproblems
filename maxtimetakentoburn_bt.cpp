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
class solution{
   int maxT(TreeNode* root,TreeNode* node){
        int ans=0;
        map<TreeNode*,TreeNode*> parent;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
          int sz=q.size();
          for(int i=0;i<sz;i++){
            TreeNode* pt=q.front();
            q.pop();
            if(pt->left){
               parent[pt->left]=pt;
               q.push(pt->left);
            }
            if(pt->right){
                parent[pt->right]=pt;
                q.push(pt->right);
            }
          }
        }
        unordered_map<TreeNode*,int> visited;
        queue<TreeNode*> qu;
        qu.push(node);
        visited[node]=0;
        while(!qu.empty()){
            int n=qu.size();
            for(int i=0;i<n;i++){
               TreeNode* pt=qu.front();
               qu.pop();
               if(pt->left && !visited[pt->left]){
                visited[pt->left]=visited[pt]+1;
                qu.push(pt->left);
               }
               if(pt->right && !visited[pt->right]){
                visited[pt->right]=visited[pt]+1;
                qu.push(pt->right);
               }
               if(parent[pt] && !visited[parent[pt]]){
                visited[parent[pt]]=visited[pt]+1;
                qu.push(parent[pt]);
               }
            }
        }
        for(auto &x:visited){
            ans=max(ans,x.second);
        }

        return ans;

    }
};