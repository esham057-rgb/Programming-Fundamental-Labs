#include <iostream>
using namespace std;

int absolute(int x)
{
    if (x < 0)
        return -x;
    else
        return x;
}

float absolute(float x)
{
    if (x < 0)
        return -x;
    else
        return x;
}

int main()
{
    int a;
    float b;

    cout << "Enter an integer value: ";
    cin >> a;

    cout << "Enter a float value: ";
    cin >> b;

    cout << "Absolute value of integer is: " << absolute(a) << endl;
    cout << "Absolute value of float is: " << absolute(b) << endl;

    return 0;
}
