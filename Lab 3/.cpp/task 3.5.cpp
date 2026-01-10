#include <iostream>
using namespace std;

int main() {
    int x, y;

    cout << "Enter value for x: ";
    cin >> x;

    cout << "Enter value for y: ";
    cin >> y;

    bool equal = (x == y);
    bool greater = (x > y);
    bool less = (x < y);
    bool greaterEqual = (x >= y);
    bool lessEqual = (x <= y);

    cout << "x == y: " << equal << endl;
    cout << "x > y: " << greater << endl;
    cout << "x < y: " << less << endl;
    cout << "x >= y: " << greaterEqual << endl;
    cout << "x <= y: " << lessEqual << endl;

    return 0;
}

