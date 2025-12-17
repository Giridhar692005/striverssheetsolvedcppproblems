#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
     vector<vector<int>> v(n,vector<int>(n,0));
     for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            if(j==0||j==i){
           v[i][j]=1;
           cout<<v[i][j]<<" ";
            }
            else{
                v[i][j]=v[i-1][j-1]+v[i-1][j];
                cout<<v[i][j]<<" ";
            } 
            cout<<endl;   
        }
     }
     cin.ignore();  
     cin.get();  
     return 0;
    }