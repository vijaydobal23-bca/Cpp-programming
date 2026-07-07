#include<iostream>
using namespace std;

int main(){
    
  // a program to check a given number is present in arry or not 2
  
    int arr[7];
    cout<<"Enter arrays: ";

    for(int i=0;i<7;i++){
        cout<<"enter arry elements ";
        cin>>arr[i];
    }

    int x;
    cout<<"enter a number for checking : ";
    cin>>x;
    int count=0;

    for(int j=0;j<7;j++){
        if(arr[j]==x){
            count=1;
            break;
        }
    }

    if(count==1){
        cout<<"the number is present in array : ";
    }

    else{
        cout<<"the number is not present : ";
    }

    return 0;
}