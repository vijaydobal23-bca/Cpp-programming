#include <iostream>
using namespace std;

// print fibonaacci serese using recursion 

int fibonacci(int n) {
    if (n == 0) return 0;  // Base case
    if (n == 1) return 1;  // Base case

    return fibonacci(n - 1) + fibonacci(n - 2);  // Recursive case
}

int main() {
    
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Fibonacci(" << n << ") = " << fibonacci(n) << endl;
    return 0;
}
