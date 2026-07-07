#include<iostream>
using namespace std;

//  rev copy of a string 

int findLen(char str[]){
    int i=0;

    while(str[i]!='\0'){
        i++;
    }
    return i;
}

int main(){

    char str[]="vijay";
    char str2[20];

    int s1=findLen(str);
    int l=s1-1;
    int i=0;

    while(l >=0){
        str2[i]=str[l];
        l--;
        i++;
    }
    
    str2[s1]='\0';
    cout<<str2;
    
    return 0;
}