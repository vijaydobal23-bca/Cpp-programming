#include<iostream>
using namespace std;
// printing odd number using continue


int main(){
    int i=1;
    while(i<100){
        if(i%2==0){
            continue;
        }
        cout<<i;
        i++;
             

       
    
    }
    return 0;
}