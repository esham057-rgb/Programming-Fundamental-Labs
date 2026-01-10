#include <iostream>
using namespace std;

int main() {
    float originalPrice, discount, finalPrice;
    
    
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter the original price of the item: ";
    cin >> originalPrice;

    if (originalPrice > 100) {
        discount = 0.10 * originalPrice;
    } else {
        discount = 0.05 * originalPrice;
    }

    finalPrice = originalPrice - discount;

    cout << "Original price: $" << originalPrice << endl;
    cout << "Discount: $" << discount << endl;
    cout << "Final price after discount: $" << finalPrice << endl;

    return 0;
}

