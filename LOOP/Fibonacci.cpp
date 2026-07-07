#include<iostream>
using namespace std ;

// a program to print fibonacci serese in c++ 

int main(){
    int n;
    cout <<"enter a number ";
    cin>> n;

    int fibo=0;
    int a=0,b=1;

    for (int i=1;i<=n;i++){
        fibo=a+b;
        a=b;
        b=fibo;

        cout<<fibo<<" ";
    }
    return 0;
}