#include<iostream>
using namespace std;

void passString(string s){
    cout<<s;
    return;
}

void passString(char str[]){
    cout<<str;
}


int main(){
    
    string s="hello";

    char str[]="hello";

    passString(s);
    passString(str);
    return 0;

}

