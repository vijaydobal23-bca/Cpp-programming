#include<iostream>
using namespace std;

//check uppercase 

int main(){

    char str[10];
    cout<<"enrter string : ";
    cin>>str;

    int i=0;
    while(str[i]!='\0'){

        if(str[i]>='A' && str[i]<='Z'){
            cout<<str[i];
        }
        i++;
    }

    return 0;
}