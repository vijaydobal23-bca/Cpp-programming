#include<iostream>
using namespace std;

// length of string 

int findLen(char str[20]){
    int j=0;
    while(str[j]!='\0'){
        j++;
        
    }
    return j;

    
}
int main(){

    char str[]="vijay";
    string s="hello";

    int s1=findLen(str);
    
    int i=0;
    while(s[i]!='\0'){
        i++;
    }

    cout<<"the size of 2 string is : "<<s1;
    cout<<"the size of 2 string is : "<<i;
    return 0;
    

}