#include <iostream>
using namespace std;

// Function to check prime
bool isPrime(int n) {
    if (n <= 1) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int start, end;
    cout << "Enter start and end of range: ";
    cin >> start >> end;

    cout << "Prime numbers in the range are:\n";

    for (int i = start; i <= end; i++) {
        if (isPrime(i)) {
            cout << i << " ";
        }
    }

    return 0;
}