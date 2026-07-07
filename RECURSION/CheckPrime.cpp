#include<iostream>
using namespace std;

int checkPrime(int n,int m){
    int flag=1;

    checkPrime(n-1,m);
    if(m%n==0){
        flag=0;
        return flag;
    }
    return flag;
}
int main(){
    int n;
     cout<<"enter a number : ";
     cin>>n;
     int m=n;
     int p=checkPrime(n,m);

     if(p==1){
        cout<<"the number is prime : ";

     }

     if(p==0){
        cout<<"non prime";
     }

}
