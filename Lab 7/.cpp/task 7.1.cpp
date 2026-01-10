#include <iostream>
using namespace std;

void printStars() {
    for (int i = 0; i < 15; i++) {
        cout << "*";
    }
    cout << endl;
}

void printTable(int num) {
    for (int i = 1; i <= 10; i++) {
        cout << num * i;
    }
    cout << endl;
}

int main() {
    int N;
    
    cout << " Esham Amjad " << "069 " << endl;
    
    cout << "Enter the value of N: ";
    cin >> N;

    cout << "The tables from 1 to " << N << " are:" << endl;

    for (int i = 1; i <= N; i++) {
        printTable(i);
        printStars();
    }

    return 0;
}

