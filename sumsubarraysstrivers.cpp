#include<bits/stdc++.h>
using namespace std;
class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int ans=0;
        int n=nums.size();
        int sum;
        for(int i=0;i<n;i++){
            sum=0;
            for(int j=i;j<n;j++){
                sum =+ nums[j];
                if(sum==k){
                    ans++;
                }
            }
        }
       return ans; 
    }
};

int main() {
    Solution s;
    int n,k;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cin>>k;
    cout<<s.subarraySum(v,k)<<endl;
cin.ignore();  
cin.get();  
    return 0;
}