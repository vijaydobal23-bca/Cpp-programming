#include<iostream>
using namespace std;

//  a program to print   1 1 1 1 
//                       1 1 1 1 
//                       1 1 1 1 

int main(){

    int n;
    cout<<"enter rows  ";
    cin>>n;

    for (int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }

    return 0;
}