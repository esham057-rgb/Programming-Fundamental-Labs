#include <iostream>
using namespace std;

int power(int base, int exponent)
{
    if (exponent == 0)
        return 1;
    else
        return base * power(base, exponent - 1);
}

int main()
{
    cout << " Esham Amjad" << "069";
    int base, exponent, result;

    cout << "\nEnter the base: ";
    cin >> base;

    cout << "Enter the exponent: ";
    cin >> exponent;

    result = power(base, exponent);

    cout << "Result = " << result << endl;

    return 0;
}
