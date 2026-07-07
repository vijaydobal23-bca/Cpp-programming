#include<iostream>
using namespace std;

// a program to display a^b in c++ langauge 

int main(){
    
    int a,b;
    cout<<"enter a base ";;
    cin>>a;
    int power;

    cout<<"enter power of base a";
    cin>>b;

    for (int i=1;i<=b;i++){
        power=a*a;
    }

    cout<<"the a^b is : "<<power;

return 0;
}
