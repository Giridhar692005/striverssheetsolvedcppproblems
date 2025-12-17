#include<bits/stdc++.h>
using namespace std;
int profit(vector<int> &arr, int n) {
    int maxProfit = 0;
    int minPrice = INT_MAX;
    int k=0;
    for(int i=0;i<n;i++){
    if(arr[i]<minPrice){
        minPrice=arr[i];
        k=i;
      }
    }

    for(int i=k+1;i<n;i++){
        if(arr[i]>minPrice){
            int a=arr[i]-minPrice;
            if(a>maxProfit){
                maxProfit=a;
            }
        }
    }

    return maxProfit;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout<<profit(arr,n)<<endl;

cin.ignore();  
cin.get();  
    return 0;
}