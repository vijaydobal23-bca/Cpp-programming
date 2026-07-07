#include<iostream>
using namespace std;

int main(){

    // how many numbers are positive negative and zero in array : 

    int r,c;
    cout<<"enter row and colomns : ";
    cin>>r>>c;
    int arr[r][c];
    cout<<"enter array : ";

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }

int positive=0;
int negative=0;
int zero=0;

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){

            if(arr[i][j]<0){
                negative++;
            }

            else if(arr[i][j]>0){
                positive++;
            }

            else{
                zero++;
            }
        }
    }

    cout<<"The total positive numbers are: "<<positive<<endl;
    cout<<"The total negative  numbers are: "<<negative<<endl;
    cout<<"The total zeros numbers are: "<<zero;

return 0;

}