#include <iostream>
using namespace std;

int main() {
    int N;
    unsigned long long factorial = 1; // Use unsigned long long for large factorials
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter a positive integer: ";
    cin >> N;

    if (N < 0) {
        cout << "Error! Factorial is not defined for negative numbers." << endl;
        return 1;
    }

    // Loop starts from N and decrements down to 1
    // This multiplies factorial by each integer from N down to 1
    for (int i = N; i >= 1; i--) {
        factorial *= i; // Multiply factorial by the current value of i
    }

    cout << "Factorial of " << N << " is: " << factorial << endl;

    return 0;
}

