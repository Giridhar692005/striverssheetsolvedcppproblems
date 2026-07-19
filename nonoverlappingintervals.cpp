#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& t) {
        int n=t.size();
         sort(t.begin(), t.end(), [](auto &a, auto &b){return a[1] < b[1];});
        int count=1,last=t[0][1];
        for(int i=1;i<n;i++){
            if(t[i][0]>=last){
                count++;
                last=t[i][1];
            }
        }
        return n-count;

    }
};