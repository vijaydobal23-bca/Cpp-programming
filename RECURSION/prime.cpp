#include <iostream>
using namespace std;

bool isPrimeCheck(int n, int i) {
    
    if (i == 1) return true; // Base case: If reached 1, it's prime
    if (n % i == 0) return false; // If divisible by any number other than 1 and itself

    return isPrimeCheck(n, i - 1); // Recursive case: check for i-1
}


bool isPrime(int n) {
    if (n < 2) return false; // 0 and 1 are not prime numbers
    return isPrimeCheck(n, n - 1); // Start checking from n-1 down to 2
}


int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;


    if (isPrime(n)) {
        cout << n << " is Prime." << endl;
    } else {
        cout << n << " is Not Prime." << endl;
    }
    

    return 0;
}
