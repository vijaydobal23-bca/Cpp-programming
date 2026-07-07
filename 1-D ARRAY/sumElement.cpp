#include<iostream>
using namespace std;

// A program to print sum of all elements of an array 

int main(){

    int arr[5];
    int sum=0;

    cout<<"enter array ";
    for(int i=0;i<5;i++){
        cin>>arr[i];

        sum+=arr[i];
    }

cout<<"the sum of array is : "<< sum ;
return 0;   
     
}