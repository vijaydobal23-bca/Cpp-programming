#include<iostream>
using namespace std;

// odd index *=2 and even index+=10 

int main(){

    int arr[5];

    cout<<"enter array ";
    for(int i=0;i<5;i++){
        cin>>arr[i];   
    }

        for(int j=0;j<5;j++){

            if(j%2==0){
                arr[j] += 10;
            }

            else{
                arr[j] *= 2;
            }
            
        }

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }


return 0;   
     
}