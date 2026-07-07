#include<iostream>
using namespace std;

// a program to print factorial of a number in c++

int main(){
    int n;

    cout<<"enter a number ";
    cin>>n;
     int fact=1;

    for (int i=1;i<=n;i++){
        fact=fact*i;
    }

    cout<<"the factorial is : "<<fact;
    return 0;
}