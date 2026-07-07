#include<iostream>
using namespace std;

// A program to print  
//      1
//    1 2 1
//  1 2 3 2 1 

int main(){
    int n;
    cout<<"entert a number ";
    cin>>n;
    int a;

    for(int i=1;i<=n;i++){
          a=i-1;

        for(int j=1;j<=n-i;j++){    // this pattern is dum of two pyramid 
            cout<<"  ";
        }

        for(int k=1;k<=i;k++){      // lppr for printing first pyramid of numbers 
            cout<< k<<" ";
        }

        for(int l=1;l<i;l++){   // last loop for printing another pattern 
            cout<<a<<" ";
            a--;
        }

        cout<<endl;
        
    }
    
    return 0;

}