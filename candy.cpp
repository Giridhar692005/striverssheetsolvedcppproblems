#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int candy(vector<int>& rat) {
        int n=rat.size();
        int ans=0;
        vector<int> l(n),r(n);
        int k=1;
        for(int i=0;i<n;i++){
                if(i==0){
                    l[0]=1;
                    continue;
                }
                if(rat[i]>rat[i-1]){
                    k++;
                    l[i]=k;
                }else
                
                if(rat[i]<=rat[i-1]){
                    k=1;
                    l[i]=k;
                }
        }
        k=1;
        for(int i=n-1;i>=0;i--){
            if(i==n-1){
                    r[n-1]=1;
                    continue;
                }
                if(rat[i]>rat[i+1]){
                    k++;
                    r[i]=k;
                }else
                if(rat[i]<=rat[i+1]){
                    k=1;
                    r[i]=k;
                }
        }
        for(int i=0;i<n;i++){
            ans=ans+max(l[i],r[i]);
        }
         return ans;
        }
};