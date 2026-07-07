#include<iostream>
using namespace std;

int main() {

    int r, c;
    cout << "enter row : ";
    cin >> r;

    cout << "enter coloumn : ";
    cin >> c;

    int arr[r][c];

    // Input array
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> arr[i][j];
        }
    }

    // Removing duplicates in each row
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {

            for (int k = j + 1; k < c; k++) {
                if (arr[i][j] == arr[i][k]) {

                    // Shift elements left
                    for (int a = k; a < c - 1; a++) {
                        arr[i][a] = arr[i][a + 1];
                    }
                     // Reduce column count for the row
                     // Check the new element at this index
                }
            }
        }
    }

    // Output array
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            
            cout << arr[i][j] << " ";

        }
        cout << endl;
    }

    return 0;
}
