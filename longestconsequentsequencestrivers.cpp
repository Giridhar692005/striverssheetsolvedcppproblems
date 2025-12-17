#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        
        set<int> sol(nums.begin(), nums.end());
        int longest = 0;

        for(auto r : sol) {
            // Only start when r is the beginning of a sequence
            if(sol.find(r-1) == sol.end()) {
                int q = 1;
                int curr = r;
                while(sol.find(curr+1) != sol.end()) {
                    curr++;
                    q++;
                }
                longest = max(longest, q);
            }
        }
        return longest;
    }
};

int main() {
    int n;
    cin >> n;
    vector<int> x(n);
    for(int i=0; i<n; i++){
        cin >> x[i];
    }
    Solution s;
    cout << s.longestConsecutive(x) << endl;
     cin.ignore();  
     cin.get();
    return 0;
}
