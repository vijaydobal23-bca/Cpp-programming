#include<iostream>
using namespace std;

int main(){
    int *ptr[5];
    cout<<"enter pointer : ";
            for(int i=0;i<5;i++){
            cin>>*ptr[i];
        }

        for(int i=0;i<5;i++){
            cout<<ptr[i];
        }

        return 0;
}