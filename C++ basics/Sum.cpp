#include <iostream>
using namespace std;

int main() {
    long a, b;
    int ans[20];        
    int i = 0, carry = 0;

    cout << "Enter a and b: ";
    cin >> a >> b;

    // process while digits remain in either number OR a carry remains
    while (a > 0 || b > 0 || carry > 0) {
        int lastd1 = a % 10;
        int lastd2 = b % 10;

        int sum = lastd1 + lastd2 + carry;  // include carry here
        ans[i++] = sum % 10;                // store current digit
        carry = sum / 10;                   // update carry

        a /= 10;
        b /= 10;
    }

    
    while (i > 0) {
        cout << ans[--i];
    }

    return 0;

    
}