#include<iostream>
using namespace std;
int main(){
    int marks;
    cout<<"enter your marks : ";
    cin>>marks;

    if(marks<33){
        cout<<"you are fail";
    }
    
    else if((marks>=33)&&(marks<50)){
        cout<<" D grade ";
    }

    else if ((marks>=50)&&(marks<65)){
        cout<<" C grade";
    }

    else if((marks>=65)&&(marks<85)){
        cout <<"B grade ";
    }

     else if((marks>=85)&&(marks<=100)){
        cout <<"A grade ";
    }


    else {
        cout<<"please enter valid marks ";
    }
    return 0;

}