#include <iostream>
using namespace std;

int main() {
    int n;
    cout << " Esham Amjad " << "069 " << endl;
    cout << "Enter an odd number: ";
    cin >> n;

    if (n % 2 == 0) {
        n = n - 1;
    }
    int mid = n / 2;

    for (int i = 0; i <= mid; i++) {
        for (int space = 0; space < mid - i; space++) {
            cout << " ";
        }
        for (int star = 0; star < 2 * i + 1; star++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = mid - 1; i >= 0; i--) {
        for (int space = 0; space < mid - i; space++) {
            cout << " ";
        }
        for (int star = 0; star < 2 * i + 1; star++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}


