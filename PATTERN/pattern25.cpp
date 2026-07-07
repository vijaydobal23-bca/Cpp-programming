#include<iostream>
using namespace std;

int main(){

 // this is a program to print reverse pyramid in c++

 //  * * * * *
 //    * * *
 //      *    
//     * * *
//   * * * * * 

    int n;
    cout<<"enter a numebr ";
    cin>>n;

    int nst=n;           // number od stars 
    int nsp=1;        // number of spaces 
    int mid_p= n/2+1;  // mid point 

    for(int i=1;i<=n;i++){
        for(int j=1;j<nsp;j++){
            cout<<"  ";
        }

        for(int k=1;k<=nst;k++){
            cout<<"* " ;
        }

        if(i<mid_p){
            nst-=2;
            nsp++;
        }

        else{
            nst+=2;
            nsp--;
        }
        cout<<endl;

    }
    return 0;

}