#include<iostream>
using namespace std;

// check which row have maximum 1s and print its index 

int main(){

    int r,c;
    cout<<"enter roes ";
    cin>>r ;
    cout<<"enter coloumn: ";
    cin>>c;

    int arr[r][c];
    cout<<"enter an array : ";
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }

        int max_count =INT16_MIN;
        int max_idx=-1;
        int count=0;

        for(int i=0;i<r;i++){
            count=0;
            for(int j=0;j<c;j++){
                if(arr[i][j]==1){
                count+=arr[i][j];
                }
            }

            if(count>max_count){
                max_idx=i;
                max_count=count;
            }
        }

        cout<<"The maximum 1s are = "<<max_count<<" and index is : "<<max_idx;
        return 0;

}