#include<iostream>
using namespace std;

//factors of a number  

int main(){
    
    int n;
    cout<<"enter a number ";
    cin>>n;
    
    cout<<"the factors are";
    
    for (int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" ";
        }
    }
    return 0;
}