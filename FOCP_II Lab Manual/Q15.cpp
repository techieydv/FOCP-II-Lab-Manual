#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid input." << endl;
        return 0;
    }

    double num, max;

    cout << "Enter number 1: ";
    cin >> max;  // assume first number is maximum

    for (int i = 2; i <= n; i++) {
        cout << "Enter number " << i << ": ";
        cin >> num;

        if (num > max) {
            max = num;
        }
    }

    cout << "Largest number = " << max << endl;

    return 0;
}