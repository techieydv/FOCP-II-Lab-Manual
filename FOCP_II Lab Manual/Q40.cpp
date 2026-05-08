#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string str, cleaned = "", result = "";
    getline(cin, str);

    int i = 0, n = str.length();

    while (i < n && str[i] == ' ') i++;

    bool space = false;
    for (; i < n; i++) {
        if (str[i] != ' ') {
            cleaned += str[i];
            space = false;
        } else if (!space) {
            cleaned += ' ';
            space = true;
        }
    }

    if (!cleaned.empty() && cleaned.back() == ' ')
        cleaned.pop_back();

    for (int i = 0; i < cleaned.length(); i++) {
        if (i == 0)
            result += toupper(cleaned[i]);
        else
            result += tolower(cleaned[i]);
    }

    int words = 0, digits = 0, special = 0;
    bool inWord = false, valid = true;

    for (int i = 0; i < result.length(); i++) {
        if (isalnum(result[i]) || result[i] == ' ') {
            if (!isalnum(result[i]) && result[i] != ' ')
                valid = false;
        } else {
            special++;
            valid = false;
        }

        if (isdigit(result[i])) digits++;

        if (result[i] != ' ' && !inWord) {
            words++;
            inWord = true;
        } else if (result[i] == ' ') {
            inWord = false;
        }
    }

    cout << "Normalized String: " << result << endl;
    cout << "Words: " << words << endl;
    cout << "Digits: " << digits << endl;
    cout << "Special Characters: " << special << endl;

    if (valid)
        cout << "Valid String";
    else
        cout << "Invalid String";

    return 0;
}