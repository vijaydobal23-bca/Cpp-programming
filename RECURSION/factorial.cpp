#include<iostream>
using namespace std;

// a program to fing factorial of a number using recursion 

int factorial (int n){
    if(n==0){
        return 1;
    }

    return n* factorial(n-1);
}

int main(){

    int n;
     cout<<"enter a bumber ";
     cin>>n;
     
     int f= factorial(n);
     cout<<f;
}