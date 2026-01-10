#include <iostream>
using namespace std;

int main() {
    int a,b, sumSquare, diffSquare; 

    cout << "Enter value of a: ";
    cin >> a;

    cout << "Enter value of b: ";
    cin >> b;

    sumSquare = a * a + 2 * a * b + b * b;
    diffSquare = a * a - 2 * a * b + b * b;

    cout << "Results = " << endl;
    cout << " (a + b)^2 = " << sumSquare << endl;
    cout << " (a - b)^2 = " << diffSquare << endl;
    
    return 0;
}
