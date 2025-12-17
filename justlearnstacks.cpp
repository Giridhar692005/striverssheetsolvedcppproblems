#include<bits/stdc++.h>
using namespace std;
template<typename T>
class stacks{
    vector<T> v;
    size_t topindex;
    public:
        stacks()
        {
            topindex=0;
            cout<<"Constructer is called"<<endl;
         }
        void push(T a){
            v.push_back(a);
            topindex++;
        }
        void top(void){
            if(topindex>0){
                cout<<v[topindex-1]<<endl;
            }
            else{
              cout<<"no elements"<<endl;  
            }
            

        }


};

int main() {
    stacks<int> s;
    s.push(12);
    s.push(13);
    s.top();


cin.ignore();  
cin.get();  
    return 0;
}