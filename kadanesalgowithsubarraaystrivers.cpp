#include<bits/stdc++.h>
using namespace std;
int maxSubArraysum(vector<int> &arr, int n){
    int maxSum = INT_MIN, currentSum = 0;
    for (int i = 0; i < n; i++) {
        currentSum += arr[i];
        if (currentSum > maxSum) {
            maxSum = currentSum;
        }
        if (currentSum < 0) {
            currentSum = 0;
        }
    }
    return maxSum;

}

int main() {
    vector<int> arr;
    int n, x;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }
    cout << maxSubArraysum(arr, n) << endl;

cin.ignore();  
cin.get();  
    return 0;
}