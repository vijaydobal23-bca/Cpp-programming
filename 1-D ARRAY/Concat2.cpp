#include<iostream>
using namespace std;

// concationation without third array 

int main(){
    
    int arr[15];
    int brr[5];


    cout<<"enter array : ";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }

        for(int j=0;j<5;j++){
            cin>>brr[j];
        }

                for(int i=0;i<5;i++){
                    arr[i+5]=brr[i];
                }

    for(int k=0;k<10;k++){
        cout<<arr[k]<<" ";
    }
    
    return 0;
}