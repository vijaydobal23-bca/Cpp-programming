#include<iostream>
using namespace std;

//make a table of any  number 

int main(){
    
    int n;
    cout<<"enter a number ";
    cin>>n;

    for(int i=n;i<=10*n;i+=n){
        cout<<i<<endl;
    }
    return 0;
}