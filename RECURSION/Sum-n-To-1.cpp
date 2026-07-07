#include<iostream>
 using namespace std;

// a program to print sum of given number n to 1

 void sum(int n, int s){
   
    if(n==0){
     cout<<s;
     return ;
    }

sum(n-1,s+n);
     
 }

 int main(){

    int n=10;
    sum(n,0);
   
    return 0;
 }