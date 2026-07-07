#include<iostream>
using namespace std;

// A program to print maximum value in an  array 

int main(){

    int arr[5];

    cout<<"enter array ";
    for(int i=0;i<5;i++){
        cin>>arr[i];   
    }

  int max=arr[0];
    for(int j=0;j<5;j++){
        if(max<arr[j]){
            max=arr[j];
        }
    }

        cout<<"the maximum value is : "<<max;
    


return 0;   
     
}