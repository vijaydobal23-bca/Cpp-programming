#include <iostream>
using namespace std;

int main() {
    int n,r;

    cout << "Enter first number n: ";
    cin >> n;

    cout<<"enter r : ";
    cin>>r;

    int n_fact=1;
    for(int i=1;i<=n;i++){
        n_fact *=i;
    }

    int r_fact=1;
    for(int j=1;j<=r;j++){
        r_fact *= j;
    }

    int n_r_fact=1;
    for(int k=1;k<=(n-r);k++){
        n_r_fact *= k;
    }

    
int ncr=n_fact/(r_fact * n_r_fact);
cout<<"the ncr is : "<<ncr;
    
    return 0;
}
