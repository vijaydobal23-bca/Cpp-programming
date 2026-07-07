#include<iostream>
using namespace std;

//largest element of 2-d array : 

int main(){

    int r,c;
    cout<<"enter number of rows : ";
    cin>>r;
    cout<<"enter number of colomns : ";
    cin>>c;

    int arr[r][c];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }

    int max=arr[0][0];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){

            if(max<arr[i][j]){
                max=arr[i][j];
            }
    }
}

cout<<"the maximum element = : "<<max;
return 0;

}