#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> JobScheduling(vector<vector<int>>& Jobs) {
        int n = Jobs.size();
        
        // Sort by profit descending
        sort(Jobs.begin(), Jobs.end(), [](auto &a, auto &b){
            return a[2] > b[2];
        });

        // Find maximum deadline
        int maxDeadline = 0;
        for(auto &job : Jobs) {
            maxDeadline = max(maxDeadline, job[1]);
        }

        // Slot array to mark occupied slots
        vector<int> slot(maxDeadline+1, -1);

        int countJobs = 0, jobProfit = 0;

        // Try to schedule each job
        for(int i=0; i<n; i++){
            for(int j=Jobs[i][1]; j>0; j--){
                if(slot[j] == -1){
                    slot[j] = i; // assign job to slot
                    countJobs++;
                    jobProfit += Jobs[i][2];
                    break;
                }
            }
        }

        return {countJobs, jobProfit};
    }
};
