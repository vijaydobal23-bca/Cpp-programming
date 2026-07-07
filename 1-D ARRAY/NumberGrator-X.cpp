#include<iostream>
using namespace std;

// How many numbers are greator then X

int main(){

    int arr[5];
    int x;

                cout<<"enter array ";
                for(int i=0;i<5;i++){
                    cin>>arr[i];
                }

    cout<<"Enter Number : ";
    cin>>x;
    int count=0;

    for(int i=0;i<5;i++){
        if(arr[i]>x){
            count++;
            cout<<"The number is gretor then X : "<<arr[i]<<endl;
        }
    }

    cout<<"Totel number Gretor Then X IS : "<<count;

    return 0;
         
}