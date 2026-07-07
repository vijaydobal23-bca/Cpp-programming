#include<iostream>
using namespace std;


// taking string input in c+

int main(){

    char str[10];
    string s;

    //  cout<<"enter string ";
    //  cin>>str;
    // use only one cin or getline 

    cout<<"enter second string ";
    getline(cin,s);

    cout<<s;
    return 0;

}