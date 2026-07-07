#include<iostream>
using namespace std;

//  a program to print   ****
//                       ****
//                       ****  

int main(){

    int m,n;
    cout<<"enter rows and coloumns ";
    cin>>m>>n;

    for (int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cout<<"*";
        }
        cout<<endl;
    }

    return 0;

}