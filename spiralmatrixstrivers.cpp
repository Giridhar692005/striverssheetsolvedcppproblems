#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    void spiralMatrix(vector<vector<int>>& mat) {
        int m= mat.size();
        int n= mat[0].size();
        int minx=0,miny=0,maxx=n-1,maxy=m-1;
         while((minx<=maxx)&&(miny<=maxy)){
            for(int i=minx;i<=maxx;i++){
                cout<<mat[miny][i];
            }
            miny++;
            for(int j=miny;j<=maxy;j++){
                cout<<mat[j][maxx];
            }
            maxx--;

            for(int i2=maxx;i2>=minx;i2--){
                cout<<mat[maxy][i2];
            }
            maxy--;
            for(int j2=maxy;j2>=miny;j2--){
                cout<<mat[j2][minx];
            }
            minx++;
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
    s.spiralMatrix(mat);
    cin.ignore();  
    cin.get();  
    return 0;
}