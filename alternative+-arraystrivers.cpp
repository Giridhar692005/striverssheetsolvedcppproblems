#include<bits/stdc++.h>
using namespace std;

int main() {
  
  int n;
  cin>>n;
  vector<int> x(n);
  if(n%2==0){
    for(int i=0;i<n;i++){
    cin>>x[i];
    }
    vector<int> x1;
    vector<int> x2;
    for(int i=0;i<n;i++){
        if(x[i]>=0){
            x1.push_back(x[i]);
        }
        else{
            x2.push_back(x[i]);
        }
    }
    for(int i=0;i<n;i++){
        x[i]=(i%2==0)?x1[i/2]:x2[i/2];
        cout<<x[i]<<" ";
    }

  }
  

cin.ignore();  
cin.get();  
    return 0;
}