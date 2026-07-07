#include<iostream>
using namespace std;

//  a program to print   A B C D
//                       A B C D 
//                       A B C D 

int main(){

    int n;
    cout<<"enter rows  ";
    cin>>n;

    for (int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<(char)(j+64)<<" ";
        }
        cout<<endl;
    }

    return 0;
}