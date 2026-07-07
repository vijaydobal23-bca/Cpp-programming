#include<iostream>
using namespace std;

//how many rows are palindrome in 2d array 

int main() {
    int r, c;
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    
    int arr[r][c];
    cout << "Enter matrix elements:\n";
    
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> arr[i][j];
        }
    }


    int palindromeCount = 0;
    int k=c-1;

    for(int i = 0; i < r; i++) {
        bool isPalindrome = true;

        for(int j = 0; j < c ; j++) {
            if(arr[i][j] != arr[i][k]) {
                isPalindrome = false;
                break;
            }
            k--;
        }


        if(isPalindrome) {
            cout << "The Palindrome is : "<<i<<endl;
            palindromeCount++;
        } else {
            cout <<"Non palindrome row is : "<<i<<endl;
        }
    }


    cout << "Total palindrome rows: " << palindromeCount << endl;
    
    return 0;
}
