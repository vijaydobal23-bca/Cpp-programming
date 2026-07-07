#include<iostream>
using namespace std;

//  a program to print   1  3  5  7  
//                       9 11 13 15 
//                       17 19 21 23 

int main(){

    int n;
    cout<<"enter rows  ";
    cin>>n;
    int a=11;

    for (int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
        cout<<a<<" ";
            a+=2;
        }
        cout<<endl;
    }

    return 0;
}