#include<iostream>
using namespace std;

// how many numbers are prime in array 

int main(){
    int r, c;
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    

    int arr[r][c];
    cout << "Enter array: ";

    
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            cin >> arr[i][j];
        }
    }


    int count = 0; // Count of prime numbers

    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            int num = arr[i][j];
            bool isPrime = true;


            if (num < 2) isPrime = false; // 0 and 1 are not prime

            for (int k = 2;  k < num; k++){ // Optimized check till sqrt(num)
                if (num % k == 0){
                    isPrime = false;
                    break;
                }
            }


            if (isPrime) count++;
        }
    }

    cout << "Total prime numbers are: " << count;
    return 0;
}
