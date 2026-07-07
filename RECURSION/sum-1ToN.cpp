#include<iostream>
using namespace std;

// sum of 1 to given number 

int sum(int n){

    if(n==0){
        return 0;
    }

    return n + sum(n-1);
}

int main(){

    int n=10;
    int s=sum(n);
    
    cout<<"The sum is : "<<s;
    return 0;
}