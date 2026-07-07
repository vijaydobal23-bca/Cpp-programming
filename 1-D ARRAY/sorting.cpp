#include<iostream>
using namespace std;

int main(){

    int n;
    int temp;


    cout<<"enter size of array : ";
    cin>>n;
    int arr[n];
    
    cout<<"enter aray: ";

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    // bobble short 
    
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if(arr[j]<arr[i]){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
}

cout<<"the updated array is : ";
for(int i=0;i<n;i++){
    cout<<arr[i];
}

return 0;


}