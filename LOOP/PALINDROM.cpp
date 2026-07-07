#include<iostream>
using namespace std;

// a program to check a number is palidrom or not 

int main(){
    
    int n;
    cout<<"enter a number ";
    cin>>n;

    int orignol=n;
    int rev=0;
    int last_d;

    while(n!=0){
        last_d=n%10;
        rev=rev+last_d;
        rev*=10;
        n/=10;
    }

    rev/=10;

    if(rev==orignol){
        cout<<"the number is palindrom : "<<orignol;
    }

    else{
        cout <<"the given number is not palinderom ";
    }

    return 0;
}