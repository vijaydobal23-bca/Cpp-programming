#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter your age";
    cin>>n;
    if(n>=18){
        cout<<"you can vote";
    }
    else if(n<18){
        cout<<"you cant vote";
    }
    else{
        cout<<"not a valid age";
    }
    return 0;
    
}