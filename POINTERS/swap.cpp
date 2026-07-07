#include<iostream>
using namespace std;

// a program to swap two numbwes using pointers 

int swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main(){
    int a=2,b=3;
    cout<<"origenal valuse are : "<<a<<" " <<b<<endl ;
    swap(&a,&b);
    cout<<"swap valuse are : "<<a << " " <<b; 
    return 0;

}