#include <iostream>
using namespace std;

int main()
{
    char a, b, c;
    int sum;

    cout << "Enter first character: ";
    cin >> a;

    cout << "Enter second character: ";
    cin >> b;

    cout << "Enter third character: ";
    cin >> c;

    sum = a + b + c;

    cout << "Sum of ASCII values of '" << a << "', '" << b << "', and '" << c << "' is: " << sum;

    return 0;
}

