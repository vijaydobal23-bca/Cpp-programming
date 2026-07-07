#include<iostream>
using namespace std;

// A program to print reverse of an array 

int main(){

    int arr[5];
    cout<<"enter array ";

    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    

for(int j=4;j>=0;j--){
    cout<<arr[j]<<" ";
}

return 0;   
     
}