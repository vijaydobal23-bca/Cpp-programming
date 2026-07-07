#include <iostream>
using namespace std;

// write a program to check a array is palindrome or not  

int main() {
    int arr[5], brr[5];

    cout << "Enter an array: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }
    int k=4;
    int flag=1;
    for(int j=0;j<5;j++){
           if(arr[j]!=arr[k]){
            flag=0;
            break;
           } 
       k--;      
    }

    if(flag==1){
        cout<<"the array is palindrome : ";
    }

    else{
        cout<<"not palindrome : ";
    }

    return 0;

}