#include<iostream>
using namespace std;

//  a program to count digit of a number 

int main(){
    int n;
    cout<<"enter a number ";
    cin>>n;
    int count =0;

while(n!=0){
    n=n/10;
    count++;
}

cout<<"the digits are "<<count ;
}