#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long solve(vector<int>& bt) {
        int n = bt.size();
        long long sum = 0LL;
        for(int i=0; i<n; i++){
            sum += bt[i];
        }
        double avg = (double)sum / n;   // force floating-point division
        return (long long)floor(avg);   // cast back to long long
    }
};
