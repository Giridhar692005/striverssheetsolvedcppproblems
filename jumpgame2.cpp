#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int jump(vector<int>& nums) {
        int sz=nums.size();
       
        int r=0,l=0,j=0;
        while(r<sz-1){
            int m=0;
           for(int i=l;i<=r;i++){
               if(m<i+nums[i]){
                m=i+nums[i];
               }
           }
           l=r+1;
           r=m;
           j++;
        }
        return j;
    }
};