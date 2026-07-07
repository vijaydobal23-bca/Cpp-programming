#include <iostream>
using namespace std;

// write a program to check a array is palindrome or not  

int main() {
    int arr[5], brr[5];

    cout << "Enter an array: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    // Reverse Copying

    int i = 0;
    for (int j = 4; j >= 0; j--) {
        brr[j] = arr[i];
        i++;
    }

    // Checking Palindrome

    bool isPalindrome = true;
    for (int k = 0; k < 5; k++) {
        if (arr[k] != brr[k]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome==true) {
        cout << "The array is a palindrome." << endl;
    } else {
        cout << "The array is not a palindrome." << endl;
    }

    return 0;
}