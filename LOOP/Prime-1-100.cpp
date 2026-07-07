#include<iostream>
using namespace std;

// print prime numbers 1 to 100 or up to n
int main() {
    int n;

cout<<"enter a number ";
cin>>n;

    int a;
cout<<"the primem numbers 1 to "<<n<<" are"<<endl;
   
    for (int i = 2; i <= n; i++) {
        a = 0;
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                a = 1;
                break; 
            }
        }
        if (a == 0) { 
            cout<<i<<" " ;
        }
    }
    return 0;
}