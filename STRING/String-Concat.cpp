#include <iostream>
using namespace std;

// concatinate 2 strings 

int find (char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

int main() {
    char str[20] = "helo";  // Ensure enough space for concatenation
    char str2[] = "world";

    int s1 = find(str);
    int s2 = find(str2);

    cout << "Length of str1: " << s1 << ", Length of str2: " << s2 << endl;

    // Proper concatenation
    int k = 0;
    for (int j = s1; j < s1 + s2; j++) {
        str[j] = str2[k]; // Append str2 to str
        k++;
    }

    str[s1 + s2] = '\0'; // Add null terminator

    cout << "Concatenated String: " << str << endl;
    return 0;
}

