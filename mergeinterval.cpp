#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& inte) {
        int n=inte.size();
        vector<vector<int>> ans;
        sort(inte.begin(),inte.end());
        ans.push_back(inte[0]);
        int i=0;
        while(i<n-1){
            if(ans.back()[1]>=inte[i+1][0]){
                if(inte[i+1][1]<=ans.back()[1]){
                    i++;
                    continue;
                }
                 else{
                    ans.back()[1]=inte[i+1][1];
                    i++;
                    continue;
                 } 
            }
            else{
               
                ans.push_back(inte[i+1]);
                i++;
            }
        }
        return ans;
    }
};