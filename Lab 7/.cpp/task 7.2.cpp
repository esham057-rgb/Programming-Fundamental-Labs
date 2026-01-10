#include <iostream>
using namespace std;

int IsPerfect(int num) {
    int sum = 0;
    for (int i = 1; i < num; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }
    if (sum == num)
        return 1;
    else
        return 0;
}

void DisplayDivisors(int num) {
    for (int i = 1; i < num; i++) {
        if (num % i == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
}

int main() {
    int N;
    cout << " Esham Amjad " << "069 " << endl;
    cout << "Enter a Number: ";
    cin >> N;

    for (int i = 1; i <= N; i++) {
        if (IsPerfect(i)) {
            cout << i << " is the perfect number." << endl;
            cout << "Divisors of " << i << " are ";
            DisplayDivisors(i);
        }
    }

    return 0;
}

