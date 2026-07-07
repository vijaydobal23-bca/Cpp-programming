#include<iostream>
using namespace std;

// a program to check the character is uppercase or not 

int main(){
    
    char ch;
    cout<<"enter a character ";
    cin>>ch;

    if(ch>='A'&&ch<='Z'){
        cout <<"the character is uppercasse ";
    }

          else if(ch>='a'&&ch<='z'){
          cout<<"the character is lower csae ";
          }

    else{
        cout<<"The character is is number or a special symbol ";
    }

    return 0;

}