#include<iostream>
using namespace std;

// Sum of all elements in c++ : : : 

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

int sum=0;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
       sum+=arr[i][j];
    cout<<endl;
}
}

cout<<"the sum of all elements are : "<<sum;
return 0;
}



