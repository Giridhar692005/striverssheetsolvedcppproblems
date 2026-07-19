#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int findPlatform(vector<int>& Arrival, vector<int>& Departure){
        int n=Arrival.size();
        int ans=0;
        int i=0,j=0,c=0;
        sort(Arrival.begin(),Arrival.end());
        sort(Departure.begin(),Departure.end());
        while(i<n){
           if(Arrival[i]<=Departure[j]){
            i++;
            c++;
           }else{
           j++;
           c--;
           }
           ans=max(ans,c);
        }
        return ans;
    }
};