#include <iostream>
using namespace std;

int main() {
    int num;
    unsigned long long factorialFor = 1, factorialWhile = 1;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter a positive integer: ";
    cin >> num;

    for (int i = 1; i <= num; i++) {
        factorialFor *= i;
    }
    cout << "The Factorial of " << num << " using for loop is: " << factorialFor << endl;

    int i = 1;
    while (i <= num) {
        factorialWhile *= i;
        i++;
    }
    cout << "The Factorial of " << num << " using while loop is: " << factorialWhile << endl;

    return 0;
}

