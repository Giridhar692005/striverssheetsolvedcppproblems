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
   void markp(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &parent){
    queue<TreeNode*> q;
    q.push(root);
    while(!q.empty()){
        TreeNode* node=q.front();
        q.pop();
        if(node->left) {
            parent[node->left]=node;
            q.push(node->left);
        }
        if(node->right){
            parent[node->right]=node;
            q.push(node->right);
        }

    }
   }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> parent;
        markp(root,parent);
        unordered_map<TreeNode*,bool> visited;
        queue<TreeNode*> qu;
        qu.push(target);
        visited[target]=true;
        int curd=0;
        while(!qu.empty()){
            int sz=qu.size();
            if(curd++==k) break;
            for(int i=0;i<sz;i++){
               TreeNode* node=qu.front();
               qu.pop();
               if(node->left&&!visited[node->left]){
                qu.push(node->left);
                visited[node->left]=true;
               }
               if(node->right&&!visited[node->right]){
                qu.push(node->right);
                visited[node->right]=true;
               }
               if(parent[node]&&!visited[parent[node]]){
                qu.push(parent[node]);
                visited[parent[node]]=true;
               }
            }
        }
        vector<int> result;
        while(!qu.empty()){
            TreeNode* node=qu.front(); qu.pop();
            result.push_back(node->val);
        }
       return result;
    }
};
/*optimised solution
class Solution {
public:
    void markParents(TreeNode* root, unordered_map<TreeNode*, TreeNode*>& parent){
        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();

            if(node->left){
                parent[node->left] = node;
                q.push(node->left);
            }
            if(node->right){
                parent[node->right] = node;
                q.push(node->right);
            }
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*, TreeNode*> parent;
        markParents(root, parent);
        
        unordered_set<TreeNode*> visited;
        int distance = 0;
        queue<TreeNode*> q;
        q.push(target);
        visited.insert(target);

        while(!q.empty()){
            int size = q.size();
            if(distance == k){
                break;
            }
            distance++;

            while(size){
                TreeNode* node = q.front();
                q.pop();

                if(node->left && !visited.count(node->left)){
                    q.push(node->left);
                    visited.insert(node->left);
                }

                if(node->right && !visited.count(node->right)){
                    q.push(node->right);
                    visited.insert(node->right);
                }

                if(parent[node] && !visited.count(parent[node])){
                    q.push(parent[node]);
                    visited.insert(parent[node]);
                }
                size--;
            }
        }

        vector<int> ans;

        while(!q.empty()){
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};*/