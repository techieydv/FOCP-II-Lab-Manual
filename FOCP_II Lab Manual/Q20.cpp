#include <iostream>
using namespace std;

int main() {
    int rows = 3, cols = 5;

    for (int i = 1; i <= rows; i++) {        // outer loop for rows
        for (int j = 1; j <= cols; j++) {    // inner loop for columns
            cout << j << " ";
        }
        cout << endl; // move to next line after each row
    }

    return 0;
}