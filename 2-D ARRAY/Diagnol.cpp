#include<iostream>
using namespace std;

// find sum of diagnols : 

int main(){

     int r,c;
    cout<<"enter roes ";
    cin>>r ;
    cout<<"enter coloumn: ";
    cin>>c;

    int arr[r][c];
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }

int sum=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i==j){
                sum+=arr[i][j];
            }
        }
    }

    cout<<"the sum is : "<<sum;
    return 0;

}