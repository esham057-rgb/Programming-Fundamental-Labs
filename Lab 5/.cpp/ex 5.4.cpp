#include <iostream>
using namespace std;

int main() {
    int age;
    cout << " Esham Amjad " << "069 " << endl;

    do {
        cout << "Please enter your age (1-120): ";
        cin >> age;

        if(cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            age = -1;
        }

        if(age < 1 || age > 120) {
            cout << "Invalid age. Try again." << endl;
        }

    } while(age < 1 || age > 120);

    cout << "Thank you! Your age is " << age << "." << endl;

    return 0;
}

