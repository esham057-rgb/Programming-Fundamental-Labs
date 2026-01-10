#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Even numbers less than or equal to " << n << " are: ";

    for (int i = 2; i <= n; i += 2) {
        cout << i << " ";
        sum += i;
    }

    cout << endl;
    cout << "Sum of even numbers: " << sum << endl;

    return 0;
}

