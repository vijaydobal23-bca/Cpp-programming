#include<iostream>
using namespace std;

// a calculator using if else statement in c++
int main(){
    int n1;
    int n2;
    char ch;

    cout<<"enter a number ";
    cin>>n1;

    cout <<"enter operators + - * / only ";
    cin>>ch;

    cout <<"enter 2 number";
    cin>>n2;

if(ch=='+'){
    cout<< "the sum is "<<n1+n2;
}

else if(ch=='-'){
    cout << "the sunstraction is"<<n1-n2;
}

else if (ch=='*'){
    cout<<"the multiplication is ="<<n1*n2;
    }

    else{
        cout <<"the division is "<<n1/n2;
            }

            return 0;

}
