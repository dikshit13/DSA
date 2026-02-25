#include<iostream>
using namespace std;

int main() {
    char letters[26];  // Array to hold 'a' to 'z'

    // Store 'a' to 'z' using ASCII values
    for(int i = 0; i < 26; i++) {
        letters[i] = 'a' + i;
    }

    // Print the array
    cout << "Alphabets from a to z:" << endl;
    for(int i = 0; i < 26; i++) {
        cout << letters[i] << " ";
    }

    cout << endl;
    return 0;
}
