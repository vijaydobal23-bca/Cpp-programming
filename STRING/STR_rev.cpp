#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

int main(){

    vector<int>v={1,2,45,5};
    sort(v.begin(),v.end());
    
    for(int i=0;i<4;i++){
        cout<<v[i]<<" ";
    }

    sort(v.end(),v.begin());
    for(int i=0;i<4;i++){
        cout<<v[i]<<" ";
    }
    return 0;
}