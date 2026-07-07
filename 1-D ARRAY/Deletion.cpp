#include<iostream>
using namespace std;

// a program for deletion in array : 

int main(){
    
    int n;
    cout<<"enter size of array : ";
    cin>>n;

int arr[n];
cout<<"enter array : ";

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int loc;
    cout<<"enter loc for deletion : ";
    cin>>loc;

    for(int i=loc;i<n;i++){
        arr[i]=arr[i+1];
        
    }

            for(int i=0;i<n-1;i++){
                cout<<arr[i]<<" ";
            }

            return 0;

}