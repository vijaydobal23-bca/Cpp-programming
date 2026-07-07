#include<iostream>
using namespace std;

// copy of a string 

int findLen(char str[]){
    int i=0;

    while(str[i]!='\0'){
        i++;
    }
    return i;
}

int main(){

    char str[]="hello";
    char str2[10];

    int s1=findLen(str);
    
for(int i=0;i<s1;i++){
    str2[i]=str[i];
}
str2[s1]='\0';

cout<<str2;
return 0;

}