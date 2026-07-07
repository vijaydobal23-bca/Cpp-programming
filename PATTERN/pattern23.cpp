#include<iostream>
using namespace std;

// a program to print 
//       *
//     * * *
//       *

int main(){
    
int n;
cout<<"enter a number ";
cin>>n;

int nsp=n-1,nst=1;   // number od stars and number of spaces 
int mid_l=n/2+1;     // mid line    

for(int i=1;i<=n;i++){
    for(int j=1;j<=nsp;j++){
        cout<<"  ";
    }


    for(int k=1;k<=nst;k++){
        cout<<"* ";
    }

    if(i<mid_l){
    nst+=2;
    nsp--;
    }

    else{
        nst-=2;
        nsp++;
    }

    cout<<endl;
}
    return 0;

}