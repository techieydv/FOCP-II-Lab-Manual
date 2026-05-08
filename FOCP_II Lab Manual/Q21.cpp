#include <iostream>
using namespace std;

int main() {
    int n = 5;

    for (int i = n; i >= 1; i--) {        // controls number of elements in each row
        for (int j = n; j >= n - i + 1; j--) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}