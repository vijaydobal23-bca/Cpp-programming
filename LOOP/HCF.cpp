#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter second number: ";
    cin >> b;

    int mini = (a < b) ? a : b;  // Find the smaller number
    int hcf = 1;  // Variable to store the highest common factor

    for (int i = 1; i <= mini; i++) {
        if (a % i == 0 && b % i == 0) { // Check for common factor
            hcf = i; // Store the highest factor
        }
    }

    cout << "The HCF is: " << hcf << endl;

    return 0;
}
