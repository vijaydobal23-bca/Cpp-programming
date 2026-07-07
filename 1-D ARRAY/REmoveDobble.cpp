#include<iostream>
using namespace std;

// a program to delete the doublets in arry 

void deletion(int arr[],int &n){
    int num;

        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){

                if(arr[i]==arr[j]){
                    num=j;

                     for(int k=num;k<n;k++){
                        arr[k]=arr[k+1];
                     }
                     n--;
                }
            }
        } 
}


int main(){

    int n;
    cout<<"enter size of array : ";
    cin>>n;
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    
    deletion(arr,n);
    

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    

    return 0;
}
