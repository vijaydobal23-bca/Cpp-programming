#include<iostream>
using namespace std;

//a program to check negative positive and zero in an array 

int main(){
    int n;
    cout<<"enter size :";
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int positive=0;
    int negative=0;
    int zero=0;

    for(int j=0;j<n;j++){

        if(arr[j]<0){
            negative++;
        }

        else if(arr[j]>0){
            positive++;
        }

        else{
            zero++;
        }
    }

    cout<<" total positive number in array is : "<<positive<<endl;
    cout<<" total negative number in array is : "<<negative<<endl;
    cout<<" total zeros number in array is : "<<zero;

    return 0;

}