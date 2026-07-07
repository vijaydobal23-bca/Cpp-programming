#include<iostream>
using namespace std;

// a program to calculate the factorial of a number

int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
    fact=fact*i;
    }

    return fact;
}

int main(){

    int n,r;
    cout<<"enter n and r : ";
    cin>>n>>r;

int nfact = factorial(n);
int rfact = factorial(r);
int n_rfact = factorial(n-r);

int ncr = nfact / (rfact * n_rfact);
cout<<"The factorial is : "<<ncr;

return 0;

}