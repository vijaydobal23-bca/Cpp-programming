#include<iostream>
using namespace std;

// A program to print maximum value in an  array 

int main(){

    int arr[5];
    int brr[5];
    int sum[5];

    cout<<"enter array ";
    for(int i=0;i<5;i++){
        cin>>arr[i];   
    }
   
    cout<<"Enter 2 array";
    for(int j=0;j<5;j++){
        cin>>brr[j];
    }

    for(int j=0;j<5;j++){
        sum[j] = arr[j]+brr[j];
    }

      
    for(int i=0;i<5;i++){
        cout<<"The sum of "<<arr[i]<<" and "<<brr[i]<<" = ";
        cout<<sum[i]<<" "<<endl;
    }

return 0;   
     
}