#include <iostream>
using namespace std;

int main() {
    int itemNo, quantity;
    float unitPrice, totalAmount, discount, finalAmount;

    // Input details
    cout << "Enter item number: ";
    cin >> itemNo;

    cout << "Enter quantity: ";
    cin >> quantity;

    cout << "Enter unit price: ";
    cin >> unitPrice;

    // Calculate total amount
    totalAmount = quantity * unitPrice;

    // Calculate 20% discount
    discount = totalAmount * 0.20;

    // Final bill amount
    finalAmount = totalAmount - discount;

    // Display result
    cout << "\nItem Number: " << itemNo << endl;
    cout << "Total Amount: " << totalAmount << endl;
    cout << "Discount (20%): " << discount << endl;
    cout << "Final Bill Amount: " << finalAmount << endl;

    return 0;
}
