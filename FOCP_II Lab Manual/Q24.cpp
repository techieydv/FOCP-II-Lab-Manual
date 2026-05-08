#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = 1; i <= n; i++) {          // controls rows
        for (int j = 0; j < i; j++) {       // prints alphabets
            cout << char('A' + j);
        }
        cout << endl;
    }

    return 0;
}