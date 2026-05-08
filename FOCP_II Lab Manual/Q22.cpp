#include <iostream>
using namespace std;

int main() {
    int n = 5; // height control (you can change this)

    for (int i = 1; i <= 2*n - 1; i++) {
        if (i == 1 || i == 2*n - 1) {
            cout << "*" << endl;   // first and last row
        } else {
            cout << "* *" << endl; // middle rows
        }
    }

    return 0;
}