#include <iostream>
using namespace std;

int main() {
    int first, second;
    cout << " Esham Amjad " << "069 " << endl;
    cout << "Enter the first number: ";
    cin >> first;

    cout << "Enter the second number: ";
    cin >> second;

    if (first > second) {
        cout << first << " is the greater number." << endl;
        cout << "First number is greater." << endl;
    } else if (second > first) {
        cout << second << " is the greater number." << endl;
        cout << "Second number is greater." << endl;
    } else {
        cout << "Both numbers are equal." << endl;
    }

    return 0;
}


