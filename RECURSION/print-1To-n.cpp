#include<iostream>
using namespace std;

// a program to print 1 to n :

void display(int n){
    
    if(n==0) return ;
    
    display(n-1);
    cout<<n<<" ";
}

int main(){
    
    int n=10;
    display(n);
    
    return 0;
}