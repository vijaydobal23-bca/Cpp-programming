#include<iostream>
using namespace std;
#include<stdio.h>

void array (int brr[]){
brr[3]=10;
return;

}

int main(){
    int arr[]={1,2,3,4,5};
    array(arr);
    cout<<arr[3];
    return 0;
}