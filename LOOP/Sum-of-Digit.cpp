#include<iostream>
using namespace std;

//  a program to print sum of digits of a number in c++

int main(){
    int n;

    cout<<"enter a number ";
    cin>>n;

    int sum =0;
    int last_d=0; // last digit 

    while(n!=0){
        last_d=n%10;
        sum+=last_d;
        n/=10;
    }

    cout<<"the sum of digits are : "<<sum;

return 0;

}