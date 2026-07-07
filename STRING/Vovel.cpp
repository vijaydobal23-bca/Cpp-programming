#include<iostream>
using namespace std;

// how many characters are vovel

int main(){

string s;
cout<<"enter string : ";
cin>>s;

for(int i=0;s[i]!='\0';i++){
    if(s[i]=='a'|| s[i]=='e'||s[i]=='o'|| s[i]=='i'||s[i]=='u'){
        cout<<s[i];
    }
       
    }


return 0;
}