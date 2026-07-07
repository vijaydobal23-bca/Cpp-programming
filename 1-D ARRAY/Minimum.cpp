#include<iostream>
using namespace std;

// A program to print mimimum value in an  array 

int main(){

    int arr[5];

    cout<<"enter array ";
    for(int i=0;i<5;i++){
        cin>>arr[i];   
    }

  int min=arr[0];
  
    for(int j=0;j<5;j++){
        if(min>arr[j]){
            min=arr[j];
        }
    }

        cout<<"the namimum value is : "<<min;
    


return 0;   
     
}