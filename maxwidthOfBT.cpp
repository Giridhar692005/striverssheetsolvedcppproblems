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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        int ans = 0;
        queue<pair<TreeNode*, long long>> q;  // long long here
        q.push({root, 0});
        while(!q.empty()){
            int sz = q.size();
            long long min1 = q.front().second;  // long long
            long long first, last;              // long long
            for(int i = 0; i < sz; i++){
                long long crr = q.front().second - min1;  // long long
                TreeNode* t = q.front().first;
                q.pop();
                if(i == 0) first = crr;
                if(i == sz-1) last = crr;
                if(t->left) 
                    q.push({t->left, crr*2 + 1});
                if(t->right) 
                    q.push({t->right, crr*2 + 2});
            }
            ans = max(ans, (int)(last - first + 1));
        }
        return ans;
    }
};