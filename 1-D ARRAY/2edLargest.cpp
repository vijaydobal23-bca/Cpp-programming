#include<iostream>
using namespace std;

// A program to print  secoend maximum value in an  array 

int main(){

    int arr[5];
    int s_max=0;

    cout<<"enter array ";
    for(int i=0;i<5;i++){
        cin>>arr[i];   
    }

  int max=arr[0];
    for(int j=0;j<5;j++){
        if(max<arr[j]){

            s_max=max;
            max=arr[j];
        }
    }

        cout<<"the secoend Maximum value is : "<<s_max;
    


return 0;   
     
}