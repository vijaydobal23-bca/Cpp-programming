#include<iostream>
using namespace std;

// a program to print 2 ed hiest factor in c++

int main(){
    int n;

    cout<<"enter a number ";
    cin>>n;

    int h_fact=0;  // hiest factor
    int s_fact=0; // 2ed hiest factor

    for (int i=1;i<n;i++){
        if(n%i==0){

            s_fact=h_fact;
            h_fact=i;
        }
    }
    
    cout<<"the secoend hiest factor is "<< s_fact;
    return 0;
}