#include<iostream>
using namespace std;

//smallest element of 2-d array : 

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

    int min=arr[0][0];

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){

            if(min>arr[i][j]){
                min=arr[i][j];
            }
    }
}

cout<<"the minimum element = : "<<min;
return 0;

}