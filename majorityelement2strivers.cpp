#include<bits/stdc++.h>
using namespace std;
unordered_map<int,int> count(vector<int> y){
int n=y.size();
unordered_map<int,int> m;
for(int i=0;i<n;i++){
if(m[y[i]]==NULL){
    m[y[i]]=1;
}
else{
    m[y[i]]++;
}
}
return m;
}
vector<int> mele(unordered_map<int,int> k,int n){
    vector<int> x;
    int t=k.size();
    for (auto &p : k){
        if (p.second>n/3){
            x.push_back(p.first);
        }

    }
    return x;
}

int main() {
    vector<int> v;
    int n;
    cout<<"enter the no of elements requried"<<endl;
    cin>>n;
    cout<<"enter the elements of the array"<<endl;
    for (int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<int> z=mele(count(v),n);
      for (int l=0;l<z.size();l++){
        cout<<z[l]<<endl;
    }

cin.ignore();  
cin.get();  
    return 0;
}