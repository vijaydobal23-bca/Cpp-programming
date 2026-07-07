#include<iostream>
using namespace std;

int main(){

  //  find the pair of 2 number which sum is equal to x 
  
    int arr[8];
    cout<<"Enter arrays: ";
    

    for(int i=0;i<8;i++){
        cin>>arr[i];
    }

    int x;
    cout<<"enter x";
    cin>>x;

    for(int i=0;i<8;i++){
        for(int j=i+1;j<8;j++){
            if(arr[i]+arr[j]==x){
                cout<<arr[i]<<","<<arr[j]<<" ";
            }
        }
    }


}