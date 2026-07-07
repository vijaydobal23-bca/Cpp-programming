#include<iostream>
using namespace std;

// check how many numbers are prime in an array 

int main() {
    int n;
    int arr[50];

    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int Isprime = 0, notPrime = 0;

    cout << "Prime numbers are: ";
    for (int i = 0; i < n; i++) {
        int count = 1;  // Reset count for each number
        if (arr[i] < 2) {

            count = 0; // Numbers less than 2 are not prime
        } 

        else {
            for (int j = 2;  j < arr[i]; j++) { // Optimized prime check
                if (arr[i] % j == 0) {
                    count = 0;
                    break;
                }
            }
        }

        if (count == 1) {
            Isprime++;
            cout << arr[i] << " ";
        } 
        
        else {
            notPrime++;
        }
    }

    cout << "\nThe number of prime numbers: " << Isprime << endl;
    cout << "The number of non-prime numbers: " << notPrime << endl;

    return 0;
}
