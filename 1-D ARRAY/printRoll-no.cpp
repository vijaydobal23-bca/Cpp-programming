#include<iostream>
using namespace std;

// if marks <35 print roll no in c++

int main(){

    int arr[5];
    cout<<"enter your marks  : ";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }


    for(int i=0;i<5;i++){
        if(arr[i]<35){
            cout<<i<<" ";
        }
    }

    return 0;

}