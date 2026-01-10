#include <iostream>
using namespace std;

int main() {
    int thousands = 0;
    
    cout << " Esham Amjad " << "069 " << endl;

    while (thousands <= 9) {
        int hundreds = 0;

        while (hundreds <= 9) {
            int tens = 0;

            while (tens <= 9) {
                int ones = 0;

                while (ones <= 9) {
                    cout << thousands << hundreds << tens << ones << endl;
                    ones++;
                }
                tens++;
            }
            hundreds++;
        }
        thousands++;
    }
    return 0;
}

