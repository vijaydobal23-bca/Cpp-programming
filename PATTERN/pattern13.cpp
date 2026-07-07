#include<iostream>
using namespace std;

//  write a program to print this pattern

//      *    
//    * * *
//      *

int main(){

    int n;
    cout<<"enter rows  ";
    cin>>n;

   int mid=n/2+1;   // mmid for mid line 

    for (int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){

         if((i==mid) || (j==mid)){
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