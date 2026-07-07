#include<iostream>
using namespace std;

// A program to print  
//     *
//   * * * 
// * * * * * 
int main(){
    int n;
    cout<<"entert a number ";
    cin>>n;

    int nst=1;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
        }

        for(int k=1;k<=nst;k++){
            cout<< k<<" ";
        }

        nst+=2;
        cout<<endl;
    }
    
    return 0;

}