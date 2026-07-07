#include<iostream>
using namespace std;

// a program to print reverse of a number 

int main(){
    int n;
    cout<<"enter a number ";
    cin>>n;

    int rev=0;
    int last_d;

    while(n!=0){
        last_d=n%10;
        rev=rev+last_d;
        rev*=10;
        n/=10;
    }
    rev/=10;

    cout<<"the rev is : "<<rev;
    return 0;

    }