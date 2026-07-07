#include<iostream>
using namespace std;

void passStr(char *str){
    cout<<str;
}

int main(){

    char str[]="vijay";
    char *ptr=str;
    
    passStr(ptr);
    return 0; 

}