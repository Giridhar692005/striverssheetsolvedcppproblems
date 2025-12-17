#include<bits/stdc++.h>
using namespace std;

int main() {
    long long n,y;
    cin>>n;
    long long x=0;
    vector<long long> arr;
    for(size_t i=0;i<n;i++){
        cin>>y;
        arr.push_back(y);
    if(i>=1){
        if(arr[i-1]>arr[i]){
            x+=arr[i-1]-arr[i];
            arr[i]=arr[i-1];
        }
    }
    }
    cout<<x<<endl;
cin.ignore();  
cin.get();  
    return 0;
}