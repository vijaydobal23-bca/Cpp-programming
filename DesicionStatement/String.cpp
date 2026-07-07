#include<iostream>
using namespace std;

int main(){  
    char str[]="hello";

    for(int i=0;i<='\0';i++){

        if((str[i]>='A') && (str[i]<='Z')){
            cout<<str[i];

        }
    }
    return 0;

}