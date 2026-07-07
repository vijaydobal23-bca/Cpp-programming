#include<iostream>
using namespace std;

int main(){

// A program to print A alphabet int c++


    int n;
    cout<<"enter a number : ";
    cin>>n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            
            if((i==1)|| (j==n)|| (j==1) || (i==n/2+1)){
                cout<<"* ";
            }

            else{
                cout<<"  ";
            }

        }
        cout<<endl;

    }
return 0;

}