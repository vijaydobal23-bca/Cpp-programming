#include<iostream>
using namespace std;
int main()
{
    int cp;
    int sp;

    cout<<"enter cost prise";
    cin>>cp;
    cout<<"enter selling prise";
    cin>>sp;

    if(cp>sp){
        cout<<"you are in loss of $: "<<cp-sp<<endl;
    }
    else if(sp>cp){
        cout<<"you are in profit of $ "<<sp-cp<<endl;
    }
    else{
        cout<<"no profit no loss";
    }
    return 0;


}