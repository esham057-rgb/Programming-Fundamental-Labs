#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;

    cout << "Enter first value: ";
    cin >> a;

    cout << "Enter second value: ";
    cin >> b;

    cout << "Enter third value: ";
    cin >> c;

    cout << "Enter fourth value: ";
    cin >> d;

    int result1 = a + b * c / d;
    int result2 = (a + b) * c / d;
    int result3 = ((a + b) * c) / d;
    int result4 = (a + b) * (c / d);
    int result5 = a + (b + c) / d - 7;

    cout << "1. a + b * c / d = " << result1 << endl;
    cout << "2. (a + b) * c / d = " << result2 << endl;
    cout << "3. ((a + b) * c) / d = " << result3 << endl;
    cout << "4. (a + b) * (c / d) = " << result4 << endl;
    cout << "5. a + (b + c) / d - 7 = " << result5 << endl;

    return 0;
}
