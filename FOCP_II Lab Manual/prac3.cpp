#include <iostream>
using namespace std;

int main() {
    int quantity;
    float price_per_item, total, final_amount;

    cout << "Enter quantity of items: ";
    cin >> quantity;

    cout << "Enter price per item: ";
    cin >> price_per_item;

    total = quantity * price_per_item;

    // Apply discount if quantity > 1000
    if (quantity > 1000) {
        float discount = total * 0.10;  // 10% discount
        final_amount = total - discount;
        cout << "Discount applied: 10%" << endl;
    } else {
        final_amount = total;
        cout << "No discount applied." << endl;
    }

    cout << "Total expense: " << total << endl;
    cout << "Final amount to pay: " << final_amount << endl;

    return 0;
}