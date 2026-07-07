#include<iostream>
using namespace std;

//  a program to check the given number is perfect or not 

int main(){
    int n;
    cout<<"enter a number ";
    cin>>n;
    int sum =0;

    for (int i=1;i<n;i++){
        if(n%i==0){
            sum+=i;
        }
    }

    if(sum==n){
        cout<<"the number is perfect ";
    }

    else{
        cout<<"the number is not perfect";
    }

    return 0;
}