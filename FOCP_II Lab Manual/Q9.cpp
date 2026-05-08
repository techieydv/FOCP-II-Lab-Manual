#include <iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter a single character: ";
    cin >> ch;

    // Check if the character is a number
    if (ch >= '0' && ch <= '9') {
        cout << ch << " is a number.";
    }
    // Check if the character is a letter
    else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        // Convert to lowercase for easier checking
        char lowerCh = (ch >= 'A' && ch <= 'Z') ? ch + 32 : ch;

        if (lowerCh == 'a' || lowerCh == 'e' || lowerCh == 'i' || lowerCh == 'o' || lowerCh == 'u') {
            cout << ch << " is a vowel.";
        } else {
            cout << ch << " is a consonant.";
        }
    }
    else {
        cout << ch << " is a special character.";
    }

    return 0;
}
