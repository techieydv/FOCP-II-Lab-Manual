#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // ---------- Check Perfect Number ----------
    int sum = 0;
    for (int i = 1; i <= n/2; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }

    if (sum == n && n != 0)
        cout << n << " is a Perfect Number." << endl;
    else
        cout << n << " is NOT a Perfect Number." << endl;

    // ---------- Check Armstrong Number ----------
    int original = n, remainder, result = 0, digits = 0;

    // Count digits
    int temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = n;

    // Calculate Armstrong sum
    while (temp != 0) {
        remainder = temp % 10;
        result += pow(remainder, digits);
        temp /= 10;
    }

    if (result == original)
        cout << n << " is an Armstrong Number." << endl;
    else
        cout << n << " is NOT an Armstrong Number." << endl;

    return 0;
}