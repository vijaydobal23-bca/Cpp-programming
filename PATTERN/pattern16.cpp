#include<iostream>
using namespace std;


// write a program to print  *   *   star pattern 
//                             *                          
//                           *   *


int main(){
    int n;
    cout<<"enter a number ";
    cin>>n;

    for (int i=1;i<=n;i++){
        for (int j=1;j<=n;j++){
            if((i==j)|| (i+j==n+1)){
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