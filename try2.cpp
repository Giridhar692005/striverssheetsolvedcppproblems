#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout<<"Enter a number"<<endl;
    cin>>n;
    if((n>1)&&(n<1000000)){
        do{
            cout<<n<<" ";
            if(n%2==0){
                n=n/2;
            }
            else{
                n=n*3;
            }

        }while(n !=1);
    }
    return 0;
} 