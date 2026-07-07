#include<iostream>
using namespace std;

// write a program to print the copy or an array 

int main(){

    int arr[5];
    cout<<"enter an array : ";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }

    int brr[5];
    for(int i=0;i<5;i++){
        brr[i]=arr[i];
        cout<<brr[i];
    }

    return 0;

}