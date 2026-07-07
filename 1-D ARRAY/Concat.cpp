#include<iostream>
using namespace std;

// a program to concat two arrays in c++

int main(){

    int n;
    int m;
    int arr[10];
    int brr[10];
    int concat[25];

    cout<<"enter size of first array  n";
    cin>>n;
    cout<<"enter  size of second array m";
    cin>>m;

                cout<<"enter array ";
                for(int i=0;i<n;i++){
                    cin>>arr[i];   
                }
            
                cout<<"Enter 2 array";
                for(int j=0;j<m;j++){
                    cin>>brr[j];
                }

    for(int i=0;i<n;i++){
    concat[i]=arr[i];
    }

    for(int j=0;j<m+n;j++){
    concat[j+m]= brr[j];
    }

            for(int k=0;k<m+n;k++){
                cout<<concat[k]<<" ";
            }

return 0;   
     
} 