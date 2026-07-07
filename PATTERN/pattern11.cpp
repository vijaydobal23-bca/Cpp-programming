#include<iostream>
using namespace std;

//  write a program to print this pattern

//   1 2 3 
//   4 5 
//   6

int main(){

    int n;
    cout<<"enter rows  ";
    cin>>n;
    int a=1;

    for (int i=n;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<a<<" ";
            a++;
        }
        cout<<endl;
    }

    return 0;
}