#include<iostream>
using namespace std;

//check lowercase character in a string 

int main(){

    char str[10];
    cout<<"enrter string : ";
    cin>>str;

    int i=0;
    while(str[i]!='\0'){

        if(str[i]>='a' && str[i]<='z'){
            cout<<str[i];
        }
        i++;
    }

    return 0;
}