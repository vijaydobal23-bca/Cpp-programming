#include<iostream>
using namespace std;

//  a program to print   A B C D  
//                       E F G H 
//                       I J K L

int main(){

    int n;
    cout<<"enter rows  ";
    cin>>n;
    int a=1;

    for (int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<(char)(a+64)<<" ";
            a++;
        }
        cout<<endl;
    }

    return 0;
}