#include <iostream>
using namespace std;

int main() {
    int age;
    float purchaseAmount;

    cout << "Enter customer's age: ";
    cin >> age;

    cout << "Enter total purchase amount (PKR): ";
    cin >> purchaseAmount;

    bool eligible = (age > 50 || purchaseAmount > 20000);

    cout << "Eligible for discount (1) / Not eligible (0): " << eligible;

    return 0;
}
