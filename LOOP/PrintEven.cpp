#include<iostream>
using namespace std;

// a program to print even numbers in c++
int main(){
    
    int n;
    cout<<"enter a number ";
    cin>>n;
    
    for(int i=1;i<=n;i++){
        if(i%2==0){
            cout<<i<<" ";
        }
    }

    return 0;
}