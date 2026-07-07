#include<iostream>
using namespace std;

 // a program to print hiest factor in c++ of a number 

int main(){
    int n;

    cout<<"enter a number ";
    cin>>n;
    int fact=0;

    for (int i=1;i<n;i++){
        if(n%i==0){
            fact=i;
        }
    }

    cout<<"T56he hiest factor is "<<fact;
    return 0;
}