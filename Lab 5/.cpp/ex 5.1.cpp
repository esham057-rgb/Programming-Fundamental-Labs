#include <iostream>
using namespace std;

int main() {
    int N;
    int sum = 0;
    int i = 0;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter a number: ";
    cin >> N;

    cout << "Even numbers less than or equal to " << N << " are: ";

    do {
        if (i % 2 == 0 && i != 0) {
            cout << i << " ";
            sum += i;
        }
        i++;
    } while (i <= N);

    cout << endl;
    cout << "Sum of even numbers: " << sum << endl;

    return 0;
}

