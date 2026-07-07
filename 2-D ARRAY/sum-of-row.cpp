#include<iostream>
using namespace std;

// write a proogram to calculate sum of every row and print maximum vaule rows index 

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

        int max=INT16_MIN;
        int max_idx=-1;
        int sum=0;

        for(int i=0;i<r;i++){
            sum=0;
            for(int j=0;j<c;j++){
                sum+=arr[i][j];
            }

            if(sum>max){
                max_idx=i;
                max=sum;
            }
        }

        cout<<"The maximum value is = "<<max<<" and index is : "<<max_idx;
        return 0;

}