#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canJump(vector<int>& nums) {
        bool re=false;
        int max=0;
        if(nums.size()==1){
            return true;
        }
        for(int i=0;i<nums.size()-1;i++){
            if(i>max){
                return false;
            }
            if(max<i+nums[i]){
                max=i+nums[i];
            }
            if(max>=nums.size()-1){
                return true;
            } 

        }
        return re;
    }
};