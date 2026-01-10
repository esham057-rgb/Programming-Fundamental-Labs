#include <iostream>
using namespace std;

int main()
{
    int a, b;
    char c;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "enter a=";
    cin >> a;

    cout << "enter b=";
    cin >> b;

    cout << "enter operator=";
    cin >> c;

    if (c == '+')
    {
        cout << a << "\n" << c << "\n" << b << "\n";
        cout << a << c << b << "=" << a + b;
    }
    else if (c == '-')
    {
        cout << a << "\n" << c << "\n" << b << "\n";
        cout << a << c << b << "=" << a - b;
    }
    else if (c == '*')
    {
        cout << a << "\n" << c << "\n" << b << "\n";
        cout << a << c << b << "=" << a * b;
    }
    else if (c == '%')
    {
        cout << a << "\n" << c << "\n" << b << "\n";
        cout << a << c << b << "=" << a % b;
    }
    else if (c == '/')
    {
        cout << a << "\n" << c << "\n" << b << "\n";
        cout << a << c << b << "=" << a / b;
    }
    else
    {
        cout << "all operators";
    }

    return 0;
}

