#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    vector<int> nums(n);
    int x=0;
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=n-1;i>0;i--){
        if(nums[i-1]<nums[i]){
            int k=nums[i-1];
            nums[i-1]=nums[i];
            nums[i]=k;
            x=i;
            break;
        }

    }
    sort(nums.begin()+x,nums.end());
for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
cin.ignore();  
cin.get();  
    return 0;
}