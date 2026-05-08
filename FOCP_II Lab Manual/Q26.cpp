#include <iostream>
using namespace std;

int main() {
    float m1, m2, m3, m4, m5, total, percentage;

    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    total = m1 + m2 + m3 + m4 + m5;
    percentage = total / 5;

    cout << "Total = " << total << endl;
    cout << "Percentage = " << percentage << "%";

    return 0;
}