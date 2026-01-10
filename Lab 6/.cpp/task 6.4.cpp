#include <iostream>
using namespace std;

int main() {
    int i, j, space;
    
    cout << " Esham Amjad " << "069 " << endl;

    // Pattern (a)
    cout << "(a)" << endl;
    i = 1; 
    while (i <= 10) {
        j = 1;
        while (j <= i) {
            cout << '*';
            j++; 
        }
        cout << endl;
        i++; 
    }
    cout << endl;

    // Pattern (b)
    cout << "(b)" << endl;
    i = 10;
    while (i >= 1) {
        j = 1;
        while (j <= i) {
            cout << '*';
            j++;
        }
        cout << endl;
        i--;
    }
    cout << endl;

    // Pattern (c)
    cout << "(c)" << endl;
    i = 10;
    while (i >= 1) {
        space = 0;
        while (space < 10 - i) {
            cout << ' ';
            space++;
        }
        j = 1;
        while (j <= i) {
            cout << '*';
            j++;
        }
        cout << endl;
        i--;
    }
    cout << endl;

    // Pattern (d)
    cout << "(d)" << endl;
    i = 1;
    while (i <= 10) {
        space = 0;
        while (space < 10 - i) {
            cout << ' ';
            space++;
        }
        j = 1;
        while (j <= i) {
            cout << '*';
            j++;
        }
        cout << endl;
        i++;
    }

    return 0;
}

