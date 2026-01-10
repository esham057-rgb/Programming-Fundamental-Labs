#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    int i = 0;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Even numbers less than or equal to " << n << " are: ";

    while (i <= n) {
        if (i % 2 == 0 && i != 0) {
            cout << i << " ";
            sum += i;
        }
        i++;
    }

    cout << "\nSum of even numbers: " << sum << endl;

    return 0;
}

