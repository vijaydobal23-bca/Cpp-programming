#include<iostream>
using namespace std;

int main(){

 // this is a program to print reverse pyramid in c++
 //  * * *
 //   * * 
 //    *

    int n;
    cout<<"enter a numebr ";
    cin>>n;

    int nst=n;   // sumber of stars 

    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            cout<<"  ";
        }

        for(int k=1;k<=nst;k++){
            cout<<"* " ;
        }

        cout<<endl;
        nst-=2;

    }
    return 0;

}