#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    char op;
    cout << " Esham Amjad " << "069 " << endl;

    cout << "Enter the arithmetic expression to be evaluated:" << endl;
    cin >> num1;
    cin >> op;
    cin >> num2;

    switch (op) {
        case '+':
            cout << "Result: " << num1 + num2 << endl;
            break;

        case '-':
            cout << "Result: " << num1 - num2 << endl;
            break;

        case '*':
            cout << "Result: " << num1 * num2 << endl;
            break;

        case '/':
            if (num2 != 0)
                cout << "Result: " << num1 / num2 << endl;
            else
                cout << "Division by zero is not allowed." << endl;
            break;

        case '%':
            if (num2 != 0)
                cout << "Result: " << num1 % num2 << endl;
            else
                cout << "Modulus by zero is not allowed." << endl;
            break;

        default:
            cout << "Invalid operator." << endl;
    }

    return 0;
}


