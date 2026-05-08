#include <iostream>
using namespace std;

int main() {
    int n;
    float basicSalary, bonus, netSalary;

    cout << "Enter number of employees: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cout << "\nEnter basic salary of employee " << i << ": ";
        cin >> basicSalary;

        // Calculate 12% bonus
        bonus = basicSalary * 0.12;

        // Calculate net salary
        netSalary = basicSalary + bonus;

        // Display results
        cout << "Bonus = " << bonus << endl;
        cout << "Net Salary = " << netSalary << endl;
    }

    return 0;
}
