#include <iostream>
using namespace std;

int main() {
    int row = 1;
    
    cout << " Esham Amjad " << "069 " << endl;

    while (row <= 10) {
        int col = 1;

        while (col <= row) {
            cout << col << " ";
            col++;
        }

        cout << endl;
        row++;
    }

    return 0;
}

