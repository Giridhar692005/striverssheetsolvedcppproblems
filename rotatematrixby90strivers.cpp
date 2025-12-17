#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void rotateMatrix(vector<vector<int>>& mat) {
        int m= mat.size();
        int n= mat[0].size();
        vector<vector<int>> dup(m,vector<int>(n,0));
        for(int i=m-1;i>-1;i--){
            for(int j=0;j<n;j++){
                dup[j][m-i-1]=mat[i][j];
            }
        }
        for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<dup[i][j]<<" ";
        }
        cout<<endl;
    }


    }
};

int main() {
    Solution s;
    int rows,cols;
    cin>>rows>>cols;
    vector<vector<int>> mat(rows,vector<int>(cols,0));
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cin>>mat[i][j];
        }
    }
    s.rotateMatrix(mat);
    cin.ignore();  
    cin.get();  
    return 0;
}