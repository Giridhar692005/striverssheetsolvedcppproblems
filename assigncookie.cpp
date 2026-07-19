#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int n= g.size();
        int m= s.size();
        int r=0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        for(int i=0;i<m;i++){
            if(r>=n) break;
             if(s[i]>=g[r]){
                r++;
             }
        }
        return r;
    }
};
int main(){
    return 0;
}