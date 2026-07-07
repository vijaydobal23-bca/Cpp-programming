#include<iostream>
using namespace std;

// calculate a^b using recursion 

int power(int a,int b){
    if(b==0)return 1;
    return a *power (a,b-1);
}

 int main(){
    
    int a,b;
    cout<<"enter base :";
    cin>>a;

         cout<<"enter power : ";
         cin>>b;

    int p=power(a,b);
    cout<<"the a ^b is : "<<p;
    return 0;



    }
