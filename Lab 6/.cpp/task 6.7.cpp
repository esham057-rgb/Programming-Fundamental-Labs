#include <iostream>
using namespace std;

int main() {
    int i = 1;
    
    cout << " Esham Amjad " << "069 " << endl;

    do {
        int j = 1;
        do {
            cout << "*";
            j++;
        } while (j <= i);

        cout << endl;
        i++;
    } while (i <= 10);

    return 0;
}

