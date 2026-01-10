#include <iostream>
using namespace std;

int LargestOfFour(int a, int b, int c, int d) {
    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    return max;
}

int main() {
    int num1, num2, num3, num4;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter four integers:" << endl;
    cin >> num1 >> num2 >> num3 >> num4;

    int largest = LargestOfFour(num1, num2, num3, num4);

    cout << "The largest number is " << largest << endl;

    return 0;
}

