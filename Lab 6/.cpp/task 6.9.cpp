#include <iostream>
using namespace std;

int main() {
    int row = 1;
    
    cout << " Esham Amjad " << "069 " << endl;

    do {
        int col = 1;
        do {
            cout << col << " ";
            col++;
        } while (col <= row);

        cout << endl;
        row++;
    } while (row <= 10);

    return 0;
}

