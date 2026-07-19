#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int maxMeetings(vector<int>& st, vector<int>& ed){
        int n=st.size();
        vector<pair<int,int>> k(n);
        for(int i=0;i<n;i++)
        {
            k[i].first=ed[i];
            k[i].second=i;
        }
        sort(k.begin(),k.end());
         
        for(int i=0;i<n;i++){
            int l=k[i].second;
            if(i==0){
                cout<<l<<' ';
                continue;
            }
            if(k[i].first<st[l]){
                cout<<l<<' ';
            }else{
                continue;
            }
        }
        
    }
};