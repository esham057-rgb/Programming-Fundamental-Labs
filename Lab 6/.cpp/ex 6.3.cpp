#include <iostream>
using namespace std;

int main() {
    int N;
    double sum = 0;

    cout << "Enter a number: ";
    cin >> N;

    cout << "Sum = ";

    for (int i = 1; i <= N; i++) {
        double power = 1.0;

        for (int j = 1; j <= i; j++) {
            power *= i;
        }

        sum += power;

        cout << i << "^" << i;
        if (i < N) {
            cout << " + ";
        }
    }

    cout << " = " << sum << endl;

    return 0;
}

