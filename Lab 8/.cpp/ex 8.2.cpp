#include <iostream>
using namespace std;

void generate_numbers(int n)
{
    if (n == 0)
        return;
    generate_numbers(n - 1);
    cout << n << " ";
}

int main()
{
    cout << " Esham Amjad" << " 069";
    int n;

    cout << "\nEnter the value of N: ";
    cin >> n;

    generate_numbers(n);

    return 0;
}

