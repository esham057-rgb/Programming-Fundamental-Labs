#include <iostream>
using namespace std;

int main() {
	
	cout << " Esham Amjad " << "069 " << endl;
	
    // Pattern (a)
    cout << "(a)" << endl;
    for (int i = 1; i <= 10; i++) {
        for (int j = 1; j <= i; j++) {
            cout << '*';
        }
        cout << endl;
    }
    cout << endl;

    // Pattern (b)
    cout << "(b)" << endl;
    for (int i = 10; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << '*';
        }
        cout << endl;
    }
    cout << endl;

    // Pattern (c)
    cout << "(c)" << endl;
    for (int i = 10; i >= 1; i--) {
        for (int space = 0; space < 10 - i; space++) {
            cout << ' ';
        }
        for (int j = 1; j <= i; j++) {
            cout << '*';
        }
        cout << endl;
    }
    cout << endl;

    // Pattern (d)
    cout << "(d)" << endl;
    for (int i = 1; i <= 10; i++) {
        for (int space = 0; space < 10 - i; space++) {
            cout << ' ';
        }
        for (int j = 1; j <= i; j++) {
            cout << '*';
        }
        cout << endl;
    }

    return 0;
}

