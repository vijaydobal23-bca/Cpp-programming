#include<iostream>
using namespace std;

// program to print hcf of 2 numbers 

int min(int a, int b){
    if(a<b)return a;
    else return b;
    
}


int hcf(int a, int b){
    int h;

    for(int i=1;i<=min(a,b);i++){
        if(a %i==0 && b % i==0){
            h=i;
        }
    }

    return h;
}

int main(){

    int a,b;

    cout<<"enter first number ";
    cin>>a;
    cout<<"enter second number : ";
    cin>>b;

int gcd=hcf(a,b);
cout<<"the hcf is : "<<gcd;
return 0;

}