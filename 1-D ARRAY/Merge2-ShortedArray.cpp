#include<iostream>
using namespace std;

// write a program to merge two shorted array : 


// for shorting 

void shorting(int arr[],int n){

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){


            if(arr[j]<arr[i]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    return;

}



// this code for merging

void merge(int arr[],int brr[],int n,int m){
    
    int j=0;
    for(int i=m;i<m+n;i++){
        arr[i]=brr[j];
        j++;
    }
    return;
    
}


// this code for printing 

void print(int arr[],int n){

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return;
}


// main function vasic work

int main(){

    int m,n;
    cout<<"enter size of 1st array : ";

    cin>>n;
    int arr[20];

    cout<<"enter first array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"enter size of 2 ed array : ";
    cin>>m;
    int brr[m];

    cout<<"enter 2ed array : ";
    for(int i=0;i<m;i++){
        cin>>brr[i];
    }

    shorting(arr,n);
    shorting(brr,m);

    merge(arr,brr,m,n); // passing all parameter for merging 

    shorting(arr,m+n);
    print(arr,m+n);

    return 0;

}