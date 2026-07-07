#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter a number";
    cin>>n;

    if(n<33){
        cout<<"you are fails";
    }
        else if(n>=33&&n<60){
        cout<<"you arer pass with 2 dividion ";
         }
            else{
            cout<<"you are pass with 1 division ";
            }
            
    return 0;

}