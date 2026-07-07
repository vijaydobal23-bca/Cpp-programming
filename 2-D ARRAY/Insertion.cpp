#include<iostream>
using namespace std;

int main() {
    int r, c;
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;

    int arr[r][c+1]; // Extra column to handle insertion
    cout << "Enter elements of the matrix:\n";

    // Taking input
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            cin >> arr[i][j];
        }
    }

    int row, col, value;
    cout << "Enter row and column to insert: ";
    cin >> row >> col;
    cout << "Enter value to insert: ";
    cin >> value;

    // Shifting elements to the right in the row
    for (int j = c; j > col; j--) {
        arr[row][j] = arr[row][j - 1];
    }

    // Inserting the new value
    arr[row][col] = value;

    // Displaying the updated array
    cout << "Updated matrix:\n";
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c + 1; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
