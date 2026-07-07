#include<iostream>
using namespace std;

// write a pogram to pass array to the function using pointers 

void pass(int *ptr){

    for(int i=0;i<5;i++){
        cout<<*ptr;
            ptr++;       
    }
}

 int main(){

    int arr[]={1,2,3,4,5};
    int *ptr=arr;

    pass(ptr);
    return 0;
    
}