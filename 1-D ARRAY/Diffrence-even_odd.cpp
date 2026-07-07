#include<iostream>
using namespace std;

// find the difference between even and odd index elements 

int main(){

    int arr[5];
    int x;
    int sum_even=0;
    int sum_odd=0;

                cout<<"enter array ";
                for(int i=0;i<5;i++){
                    cin>>arr[i];
                }


    for(int i=0;i<5;i++){

                if(i%2==0){
                    sum_even+=arr[i];
                }    

                else{
                    sum_odd+=arr[i];
                }
        }

        int diffrence=sum_even - sum_odd;
        cout<<"the diffrence brtween sum _odd: "<<diffrence;

    return 0;
         
}