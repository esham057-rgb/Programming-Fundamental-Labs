#include <iostream>
using namespace std;

int main() {
    int quantity;
    const int unitPrice = 100;
    float totalCost, discount = 0;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter the quantity you want to purchase: ";
    cin >> quantity;

    totalCost = quantity * unitPrice;

    if (totalCost > 1000) {
        discount = 0.10 * totalCost;
    }

    cout << "Total cost: $" << totalCost << endl;
    if (discount > 0) {
        cout << "You save: $" << discount << " with 10% discount." << endl;
        cout << "Amount to pay: $" << totalCost - discount << endl;
    } else {
        cout << "No discount applied. Amount to pay: $" << totalCost << endl;
    }

    return 0;
}

