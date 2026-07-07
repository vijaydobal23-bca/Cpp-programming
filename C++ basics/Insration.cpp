#include<iostream>
using namespace std;

int main(){
    int arr[10]={1,2,3,4,5,6};

    for(int i=1;i<6;i++){
        arr[i+1]=arr[i];
    }

    for(int j=0;j<10;j++){
    cout<<arr[j];
    }
    return 0;

}