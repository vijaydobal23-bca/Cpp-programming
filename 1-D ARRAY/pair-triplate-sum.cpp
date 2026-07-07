#include<iostream>
using namespace std;

int main(){

    int arr[5];
    cout<<"enter an array : ";
    for(int i=0;i<9;i++){
        cin>>arr[i];
    }

int x;
cout<<"enter a number ";
cin>>x;
    
    for(int i=0;i<5;i++){
        for(int j=i+1;j<9;j++){
            for(int k=j+1;k<9;k++){
                if(arr[i]+arr[j]+arr[k]==x){
                    cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<endl;
                }
            }
        }
    }

    return 0;

} 