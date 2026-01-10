#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a three-digit number: ";
    cin >> number;

    int hundreds = number / 100;
    int tens = (number / 10) % 10;
    int units = number % 10;

    cout << "The digits are: " << endl;
    cout << "Hundreds: " << hundreds << endl;
    cout << "Tens: " << tens << endl;
    cout << "Units: " << units << endl;

    return 0;
}
