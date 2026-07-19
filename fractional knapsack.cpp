#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
     int maximum_value(vector<int>& v,vector<int>& w,int total_w){
        int n=v.size();
        vector<pair<int,int>> f(n);
        int value=0;
        for(int i=0;i<n;i++){
            f[i].first=v[i]/w[i];
            f[i].second=i;
        }
        sort(f.begin(),f.end(),greater<pair<int, int>>());
        int i=0;
        while(total_w>0){
              if(total_w>w[f[i].second]){
                   total_w-=w[w[f[i].second]];
                   value+=v[f[i].second];
                   i++;
              }else if(total_w=w[f[i].second]){
                   total_w-=w[w[f[i].second]];
                   value+=v[f[i].second];
                   break;
              }else{
                value+=total_w*f[i].first;
                break;
              }
        }
        return value;
     }
    
};
int main(){
     return 0;
}
