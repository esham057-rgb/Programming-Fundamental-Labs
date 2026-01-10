#include <iostream>
using namespace std;

int main() {
    int temperature;

    cout << "Enter temperature: ";
    cin >> temperature;

    bool bearable = (temperature >= 0 && temperature <= 60);

    cout << "Bearable (1) / Unbearable (0): " << bearable;

    return 0;
}

