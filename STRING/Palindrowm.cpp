#include<iostream>
using namespace std;

int findLen(char s[]){
    int i=0;
        while(s[i]!='\0'){
            i++;
        }

        return i;
}


void CheckPalindrome(char str[],char s[]){
    int flag=1;
    int i=0;

    while(str[i]!='\0'){

        if(str[i]!=s[i]){
            flag=0;
            break;
        }
        
        i++;
    }

    if(flag==1){
        cout<<"the strng is palindrowm : ";
    }

    else{
        cout<<"The string is not palindwrom : ";
    }

    
}

int main(){

    char s[10];
    char str[10];

    cout<<"enter a string ";
    cin>>s;

   int s1= findLen(s);
   int i=0;

   while(s1>0){
    str[i]=s[s1-1];
    s1--;
    i++;
   }

   str[i]='\0';
   cout<<str<<endl;

   CheckPalindrome(str,s);

    return 0;
}