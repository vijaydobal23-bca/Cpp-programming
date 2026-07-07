#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter 3 numbers";
    cin>>a>>b>>c;
    if((a>b)&&(a>c)){
        cout<<" a is gratest";
    }

    else if((b>a)&&(b>c)){
        cout<<"b is greatest";
    }
    else{
        cout<<" c is gratest";
    }
    return 0;

}