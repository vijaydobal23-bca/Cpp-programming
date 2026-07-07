#include<iostream>
using namespace std;

// store marks of students 

int main(){
    int arr[4][2];
    cout<<"enter an array : ";
    
    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            cin>>arr[i][j];
        }
    }

for(int i=0;i<4;i++){
    for(int j=0;j<2;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
}

return 0;


}

