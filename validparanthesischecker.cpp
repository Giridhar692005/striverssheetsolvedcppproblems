#include<bits/stdc++.h>
using namespace std;
class Solution {  
public:
    bool checkValidString(string s,int ind=0,int cut=0)
    {
        if(cut<0){
            return false;
        }
        else
        if(ind==s.length()){
            return cut==0;
        }
        else
        if(s[ind]=='('){
           return checkValidString(s,ind+1,cut+1);
        }
        else
        if(s[ind]==')'){
           return checkValidString(s,ind+1,cut-1);
        }
        else{
        return checkValidString(s,ind+1,cut-1)||checkValidString(s,ind+1,cut+1)||checkValidString(s,ind+1,cut);
        }   
    }
    };