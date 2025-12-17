#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> leaders(vector<int>& nums) {
    vector<int> soln;
    int n=nums.size();
    int max_right=nums[n-1];
    soln.push_back(max_right);
    for(int i=n-2;i>=0;i--){
        if(nums[i]>max_right){
            soln.push_back(nums[i]);
            max_right=nums[i];
        }
    }
    reverse(soln.begin(),soln.end());
      return soln;
    }
};

int main() {
    int n;
    cin>>n;
    vector<int> x(n);
    for(int i=0;i<n;i++){
        cin>>x[i];
    }
    Solution s;
    vector<int> y=s.leaders(x);
     for(int i=0;i<y.size();i++){
        cout<<y[i]<<" ";
    }
   cin.ignore();  
   cin.get();  
    return 0;
}